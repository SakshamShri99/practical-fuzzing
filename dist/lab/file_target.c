#include "record_parser.h"
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv) {
    if (argc != 2) return 2;
    FILE *file = fopen(argv[1], "rb");
    if (!file) return 2;
    if (fseek(file, 0, SEEK_END) != 0) { fclose(file); return 2; }
    long length = ftell(file);
    if (length < 0 || length > 1048576) { fclose(file); return 2; }
    rewind(file);
    size_t size = (size_t)length;
    uint8_t *data = malloc(size ? size : 1);
    if (!data) { fclose(file); return 2; }
    if (fread(data, 1, size, file) != size) {
        free(data); fclose(file); return 2;
    }
    fclose(file);
    (void)parse_record(data, size);
    free(data);
    return 0; /* Ordinary parser rejection is not a crash. */
}
