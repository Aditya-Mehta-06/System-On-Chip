import re
import sys

src, dst = sys.argv[1], sys.argv[2]
with open(src, "r") as f:
    text = f.read()

def patch_stmt(stmt):
    if ".VPWR(" in stmt and ".VPB(" not in stmt:
        stmt = re.sub(r"\.VPWR\s*\(\s*([^)]+?)\s*\)", r".VPWR(\1), .VPB(\1)", stmt, count=1)
    if ".VGND(" in stmt and ".VNB(" not in stmt:
        stmt = re.sub(r"\.VGND\s*\(\s*([^)]+?)\s*\)", r".VGND(\1), .VNB(\1)", stmt, count=1)
    return stmt

out = ";".join(patch_stmt(p) for p in text.split(";"))
with open(dst, "w") as f:
    f.write(out)

print(f"Prepared LVS Verilog with VPB/VNB ties: {dst}")
