Independent FZ record lab

Run commands from the directory containing lab/.
The record layout is literal FZ, one unsigned payload-length byte, then payload.
The default parser validates the payload length. -DTRAINING_BUG removes only that check.
Use the intentionally faulty build only in a disposable local lab.

clang -g -O1 -fno-omit-frame-pointer -fsanitize=address -DTRAINING_BUG lab/record_parser.c lab/file_target.c -o build/fz_asan
python3 lab/make_seeds.py corpus
./build/fz_asan repro

The malformed reproducer should cause an ASan heap-buffer-overflow. The file adapter returns zero for normal parser rejection; only environment failures use status 2.

For a fixed regression check:
cc -Wall -Wextra -Werror lab/record_parser.c lab/regression.c -o build/fz_regression
./build/fz_regression

Fuzzer, sanitizer, and LLVM tooling must be installed separately. This small lab is newly authored and distinct from the workshop's numbered exercises.
