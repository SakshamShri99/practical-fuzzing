#include "record_parser.h"
#include <assert.h>
int main(void) {
    const uint8_t valid[] = {'F','Z',1,'A'};
    const uint8_t truncated[] = {'F','Z',8,'A'};
    const uint8_t zero[] = {'F','Z',0};
    const uint8_t wrong[] = {'G','Z',1,'A'};
    assert(parse_record(NULL,0) == 0);
    assert(parse_record(valid,2) == 0);
    assert(parse_record(valid,sizeof(valid)) == 1);
    assert(parse_record(truncated,sizeof(truncated)) == 0);
    assert(parse_record(zero,sizeof(zero)) == 1);
    assert(parse_record(wrong,sizeof(wrong)) == 0);
    return 0;
}
