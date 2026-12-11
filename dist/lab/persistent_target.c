#include "record_parser.h"
#include <stdlib.h>
#include <string.h>
__AFL_FUZZ_INIT();
int main(void) {
#ifdef __AFL_HAVE_MANUAL_CONTROL
    __AFL_INIT();
#endif
    unsigned char *input = __AFL_FUZZ_TESTCASE_BUF;
    while (__AFL_LOOP(1000)) {
        unsigned int length = __AFL_FUZZ_TESTCASE_LEN;
        if (length > 1048576) continue;
        uint8_t *copy = malloc(length ? length : 1);
        if (!copy) return 2;
        memcpy(copy, input, length);
        (void)parse_record(copy, length);
        free(copy);
    }
    return 0;
}
