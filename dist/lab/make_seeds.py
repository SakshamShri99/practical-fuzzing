from pathlib import Path
import sys
p = Path(sys.argv[1] if len(sys.argv) > 1 else "corpus")
p.mkdir(parents=True, exist_ok=True)
for name, data in {
    "empty-payload": b"FZ\x00",
    "valid": b"FZ\x01A",
    "three-bytes": b"FZ\x03ABC",
}.items():
    (p / name).write_bytes(data)
(p.parent / "repro").write_bytes(b"FZ\x08A")
print("Wrote valid seeds and a separate malformed-length reproducer.")
