import subprocess
import sys
expected = (
    "Synthetic software QA report (demonstration only)\n"
    "sample-alpha,PASS\n"
    "sample-beta,PASS\n"
    "sample-gamma,FAIL\n"
    "sample-delta,SKIP\n"
    "PASS=2 FAIL=1 SKIP=1\n"
)
actual = subprocess.check_output([sys.argv[1]], text=True)
assert actual == expected, actual
print("Report output: PASS")
