#ifndef FRAMEBITS_H
#define FRAMEBITS_H

#include <stdint.h>

typedef struct wow_frame wow_frame;

/* 0xc0 raw bytes. Parent wow_frame * is at +0x9c (memcpy; not aligned).
 * Byte +0xb4 bit 0 is the flag-1 mark. */
struct wow_frame {
    unsigned char raw[0xc0];
};

/* Nearest frame, starting here, whose +0xb4 bit 0 is set.
 * Parents are the pointer at +0x9c. NULL if the chain ends first. */
wow_frame *wow_find_flag1_parent(wow_frame *frame);

/* count is [0], lag is [1]. gap = count - arg; if lag < gap, lag = gap.
 * Returns count - lag. */
int32_t wow_swing_lag_gap(int32_t *count_and_lag, int32_t arg);

#endif
