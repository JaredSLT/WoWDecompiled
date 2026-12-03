#include "framebits/framebits.h"

#include <string.h>

static wow_frame *load_parent(const wow_frame *frame)
{
    wow_frame *parent;

    memcpy(&parent, frame->raw + 0x9c, sizeof parent);
    return parent;
}

wow_frame *wow_find_flag1_parent(wow_frame *frame)
{
    wow_frame *parent;

    if ((frame->raw[0xb4] & 1) != 0)
        return frame;

    parent = load_parent(frame);
    while (parent != NULL) {
        if ((parent->raw[0xb4] & 1) != 0)
            return parent;
        parent = load_parent(parent);
    }
    return NULL;
}

int32_t wow_swing_lag_gap(int32_t *count_and_lag, int32_t arg)
{
    int32_t gap;

    gap = count_and_lag[0] - arg;
    if (count_and_lag[1] < gap)
        count_and_lag[1] = gap;
    return count_and_lag[0] - count_and_lag[1];
}
