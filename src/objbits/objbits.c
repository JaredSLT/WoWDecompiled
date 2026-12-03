#include "objbits/objbits.h"

uint32_t wow_update_mask_bit(const uint32_t *mask, uint32_t field_index)
{
    return (1u << (field_index & 31u)) & mask[field_index >> 5];
}

uint32_t wow_idle_flag_10(uint32_t field_e4)
{
    return field_e4 & 0x10u;
}

uint32_t wow_explored_zone_bit(const uint8_t *bits, int32_t zone)
{
    int32_t byte_index;
    uint32_t bit;

    /* Signed divide by 8: bias a negative zone by 7 before the shift. */
    byte_index = (int32_t)(((zone >> 31) & 7) + zone) >> 3;
    if ((uint32_t)byte_index >= 0x100u)
        return 1u;

    /* Signed remainder of zone / 8, in -7..7. Low 3 bits, sign kept. */
    bit = (uint32_t)zone & 0x80000007u;
    if ((int32_t)bit < 0)
        bit = ((bit - 1u) | 0xfffffff8u) + 1u;
    return (1u << (bit & 31u)) & bits[byte_index];
}
