#ifndef RECORD_PARSER_H
#define RECORD_PARSER_H
#include <stddef.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
int parse_record(const uint8_t *data, size_t size);
#ifdef __cplusplus
}
#endif
#endif
