#include "listsent/listsent.h"

#include <string.h>

void wow_list_sentinel(void *obj)
{
    uint8_t *bytes;
    uint32_t link;
    uint32_t marked;

    bytes = (uint8_t *)obj;
    link = (uint32_t)(uintptr_t)(bytes + 4);
    marked = link | 1u;
    memcpy(bytes + 4, &link, sizeof link);
    memcpy(bytes + 8, &marked, sizeof marked);
}

uint32_t wow_hash_pow2_clamp(uint32_t *step, uint32_t n)
{
    uint32_t next;

    if (n < 0x15u) {
        next = n & (n - 1u);
        while (next != 0u) {
            n = next;
            next = next & (next - 1u);
        }
        if (n == 0u)
            return 1u;
        return n;
    }
    *step = 0x15u;
    return 0x15u;
}
