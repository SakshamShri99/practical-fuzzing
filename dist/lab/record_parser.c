/* Independently authored FZ training parser. Default build validates lengths.
 * TRAINING_BUG deliberately removes a check for local sanitizer exercises. */
#include "record_parser.h"
int parse_record(const uint8_t *data, size_t size) {
    if (size < 3) return 0;
    if (data[0] != 'F' || data[1] != 'Z') return 0;
    size_t declared = data[2];
#ifndef TRAINING_BUG
    if (declared > size - 3) return 0;
#endif
    volatile unsigned int checksum = 0;
    for (size_t i = 0; i < declared; ++i) checksum += data[3 + i];
    (void)checksum;
    return 1;
}
