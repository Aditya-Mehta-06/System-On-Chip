#include <stdint.h>

#define MMIO_CHECK_VAL (*(volatile uint32_t *)0x40000000u)
#define MMIO_DONE      (*(volatile uint32_t *)0x40000004u)
#define MMIO_SCRATCH   (*(volatile uint32_t *)0x40000008u)
#define MMIO_SLVERR    (*(volatile uint32_t *)0x4000000Cu)
#define MMIO_IRQ_CTRL  (*(volatile uint32_t *)0x40000010u)

#define ROM_MAGIC0     (*(volatile uint32_t *)0x00000020u)
#define ROM_MAGIC1     (*(volatile uint32_t *)0x00000024u)

extern void _trap_vector(void);

static volatile uint32_t g_sync_count = 0;
static volatile uint32_t g_sync_mask  = 0;
static volatile uint32_t g_irq_mask   = 0;

uint32_t c_trap_handler(uint32_t mcause, uint32_t mepc) {
    if (mcause & 0x80000000u) {
        uint32_t code = mcause & 0x1Fu;
        g_irq_mask |= (1u << code);
        MMIO_IRQ_CTRL = 0u;
        return mepc;
    } else {
        uint32_t code = mcause & 0x1Fu;
        g_sync_count++;
        g_sync_mask |= (1u << code);
        return mepc + 4u;
    }
}

__attribute__((noinline))
static uint32_t test_64bit_math(void) {
    volatile uint32_t a = 0x10000003u;
    volatile uint32_t b = 0x20000005u;
    uint64_t p = (uint64_t)a * (uint64_t)b;
    return (uint32_t)(p >> 32) ^ (uint32_t)p;
}

typedef struct __attribute__((packed)) {
    int8_t   i8;
    uint8_t  u8;
    int16_t  i16;
    uint16_t u16;
} packed_t;

__attribute__((noinline))
static uint32_t test_packed_struct(void) {
    volatile packed_t s;
    s.i8  = -5;
    s.u8  = 0xFEu;
    s.i16 = -300;
    s.u16 = 0xBEEFu;
    int32_t sum = (int32_t)s.i8 + (int32_t)s.u8 + (int32_t)s.i16 + (int32_t)s.u16;
    return (uint32_t)sum;
}

typedef int32_t (*op_fn_t)(int32_t);
static int32_t fn_add(int32_t x) { return x + 7; }
static int32_t fn_mul(int32_t x) { return x * 3; }
static int32_t fn_xor(int32_t x) { return x ^ 0x55; }
static int32_t fn_sub(int32_t x) { return x - 11; }

__attribute__((noinline))
static uint32_t test_fn_ptrs(void) {
    static const op_fn_t tbl[4] = { fn_add, fn_mul, fn_xor, fn_sub };
    volatile int32_t v = 10;
    for (int i = 0; i < 4; i++) {
        v = tbl[i](v);
    }
    return (uint32_t)v;
}

__attribute__((noinline))
static uint32_t test_crc32(void) {
    static const char msg[9] = "123456789";
    uint32_t crc = 0xFFFFFFFFu;
    for (int i = 0; i < 9; i++) {
        crc ^= (uint8_t)msg[i];
        for (int b = 0; b < 8; b++) {
            uint32_t mask = -(crc & 1u);
            crc = (crc >> 1) ^ (0xEDB88320u & mask);
        }
    }
    return ~crc;
}

__attribute__((noinline))
static uint32_t test_matmul(void) {
    static const int32_t A[3][3] = { { 1, -2,  3}, { 4, 5, -6}, {-7,  8, 9} };
    static const int32_t B[3][3] = { { 9,  8, -7}, {-6, 5,  4}, { 3, -2, 1} };
    int32_t C[3][3];
    int32_t sum = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            int32_t acc = 0;
            for (int k = 0; k < 3; k++) acc += A[i][k] * B[k][j];
            C[i][j] = acc;
            sum += acc;
        }
    }
    int32_t trace = C[0][0] + C[1][1] + C[2][2];
    return (((uint32_t)trace & 0xFFFFu) << 16) | ((uint32_t)sum & 0xFFFFu);
}

static void qsort_rec(int32_t *a, int lo, int hi) {
    if (lo >= hi) return;
    int32_t pivot = a[hi];
    int i = lo;
    for (int j = lo; j < hi; j++) {
        if (a[j] < pivot) {
            int32_t tmp = a[i]; a[i] = a[j]; a[j] = tmp;
            i++;
        }
    }
    int32_t tmp = a[i]; a[i] = a[hi]; a[hi] = tmp;
    qsort_rec(a, lo, i - 1);
    qsort_rec(a, i + 1, hi);
}

__attribute__((noinline))
static uint32_t test_quicksort(void) {
    int32_t arr[8] = { 42, -17, 0, 100, -100, 7, 7, -1 };
    qsort_rec(arr, 0, 7);
    int32_t h = 0;
    for (int i = 0; i < 8; i++) h += (i + 1) * arr[i];
    return (uint32_t)h;
}

__attribute__((noinline))
static uint32_t test_mdu_edges(void) {
    uint32_t q1, r1, q2, r2, q3, r3;
    uint32_t int_min = 0x80000000u, neg1 = 0xFFFFFFFFu;
    uint32_t v = 12345u, zero = 0u, neg25 = (uint32_t)-25, four = 4u;
    __asm__ volatile ("div %0, %1, %2" : "=r"(q1) : "r"(int_min), "r"(neg1));
    __asm__ volatile ("rem %0, %1, %2" : "=r"(r1) : "r"(int_min), "r"(neg1));
    __asm__ volatile ("div %0, %1, %2" : "=r"(q2) : "r"(v),       "r"(zero));
    __asm__ volatile ("rem %0, %1, %2" : "=r"(r2) : "r"(v),       "r"(zero));
    __asm__ volatile ("div %0, %1, %2" : "=r"(q3) : "r"(neg25),   "r"(four));
    __asm__ volatile ("rem %0, %1, %2" : "=r"(r3) : "r"(neg25),   "r"(four));
    return q1 ^ r1 ^ q2 ^ r2 ^ q3 ^ r3;
}

__attribute__((noinline))
static uint32_t test_sync_traps(void) {
    g_sync_count = 0;
    g_sync_mask  = 0;

    __asm__ volatile ("ecall");
    __asm__ volatile (".word 0xFFFFFFFF");

    uint32_t dummy;
    __asm__ volatile ("lw %0, 0(%1)" : "=r"(dummy) : "r"(0x4000000Cu));
    __asm__ volatile ("sw zero, 0(%0)" :: "r"(0x00000020u));

    return (g_sync_count << 16) | (g_sync_mask & 0xFFFFu);
}

__attribute__((noinline))
static uint32_t test_async_irqs(void) {
    g_irq_mask = 0;
    __asm__ volatile ("csrw mie, %0" :: "r"(0x00000888u));
    __asm__ volatile ("csrsi mstatus, 8");

    uint32_t acc = 0;
    for (int round = 0; round < 3; round++) {
        MMIO_IRQ_CTRL = (12u << 8) | (1u << round);
        for (volatile uint32_t k = 1; k <= 6; k++) {
            acc += (k * 17u) / 3u;
        }
        for (volatile int d = 0; d < 6; d++) { }
    }

    __asm__ volatile ("csrci mstatus, 8");
    return (g_irq_mask << 16) | (acc & 0xFFFFu);
}

int main(void) {
    __asm__ volatile ("csrw mtvec, %0" :: "r"(&_trap_vector));

    MMIO_CHECK_VAL = test_64bit_math();
    MMIO_CHECK_VAL = test_packed_struct();
    MMIO_CHECK_VAL = test_fn_ptrs();
    MMIO_CHECK_VAL = test_crc32();
    MMIO_CHECK_VAL = test_matmul();
    MMIO_CHECK_VAL = test_quicksort();
    MMIO_CHECK_VAL = test_mdu_edges();
    MMIO_CHECK_VAL = test_sync_traps();
    MMIO_CHECK_VAL = test_async_irqs();
    MMIO_CHECK_VAL = ROM_MAGIC0 ^ ROM_MAGIC1;

    MMIO_DONE = 0x0000C0DEu;
    return 0;
}
