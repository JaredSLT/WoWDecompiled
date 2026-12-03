#ifndef OBJBITS_H
#define OBJBITS_H

#include <stdint.h>

/* ObjectMgr update mask. Bit (field_index & 31) of dword field_index >> 5.
 * A clear bit returns 0. The masked bit is returned, not a boolean 1. */
uint32_t wow_update_mask_bit(const uint32_t *mask, uint32_t field_index);

/* Object +0xe4. Returns field_e4 & 0x10. */
uint32_t wow_idle_flag_10(uint32_t field_e4);

/* Explored-zone bit in the 256-byte mask at player+0xe6c.
 * A byte index that is not below 0x100 returns 1 and does not read bits.
 * Otherwise returns that bit masked from bits[byte_index]. */
uint32_t wow_explored_zone_bit(const uint8_t *bits, int32_t zone);

#endif
