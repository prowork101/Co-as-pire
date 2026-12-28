import sys
from pathlib import Path

artifact = Path(sys.argv[1])

max_size = 10 * 1024 * 1024
size = artifact.stat().st_size

if not 0 < size <= max_size:
    raise SystemExit(
        f"Artifact size validation failed: {size} bytes"
    )

print(f"Artifact size: {size} bytes")
print(f"Maximum size: {max_size} bytes")
print("Artifact size validation passed")
