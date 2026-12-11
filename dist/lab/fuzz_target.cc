#include "record_parser.h"
#include <cstdlib>
#include <cstring>
extern "C" int LLVMFuzzerTestOneInput(const uint8_t *data, size_t size) {
    if (size > 1048576) return 0;
    auto *copy = static_cast<uint8_t *>(std::malloc(size ? size : 1));
    if (!copy) return 0;
    std::memcpy(copy, data, size);
    (void)parse_record(copy, size);
    std::free(copy);
    return 0;
}
