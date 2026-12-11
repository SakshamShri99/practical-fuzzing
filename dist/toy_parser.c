/* Original training target. Intentionally unsafe: use only in a local lab. */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
int main(int argc, char **argv) {
    if (argc != 2) return 2;
    FILE *f = fopen(argv[1], "rb");
    if (!f) return 2;
    unsigned char *buf = malloc(4096);
    if (!buf) { fclose(f); return 2; }
    size_t n = fread(buf, 1, 4096, f);
    fclose(f);
    /* Allocate exactly the input length so ASan can detect the boundary. */
    unsigned char *input = malloc(n ? n : 1);
    if (!input) { free(buf); return 2; }
    for (size_t i = 0; i < n; ++i) input[i] = buf[i];
    free(buf);
    if (n >= 3 && input[0] == 'F' && input[1] == 'Z') {
        volatile unsigned int checksum = 0;
        /* Missing check: (size_t)input[2] <= n - 3 */
        for (size_t i = 0; i < input[2]; ++i) checksum += input[3 + i];
        (void)checksum;
    }
    free(input);
    return 0;
}
