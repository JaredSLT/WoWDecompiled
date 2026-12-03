#ifndef LOCALE_H
#define LOCALE_H

#include "wdbc/wdbc.h"

/* 1.12.1 localized field: eight uint32 string offsets, then one flags
 * uint32 that is not read. Slots are enUS (also enGB), koKR, frFR, deDE,
 * zhCN, zhTW, esES, esMX. This enUS client reads slot 0. Offset 0 in the
 * string block is the empty string. */

enum locale_slot {
    LOCALE_ENUS = 0,
    LOCALE_KOKR,
    LOCALE_FRFR,
    LOCALE_DEDE,
    LOCALE_ZHCN,
    LOCALE_ZHTW,
    LOCALE_ESES,
    LOCALE_ESMX,
    LOCALE_SLOT_COUNT = 8
};

/* Cell is first_cell + slot. Slot must be 0..7. Returns a wdbc_status.
 * A bad slot is WDBC_ERR_RANGE. On any error *out is left unchanged. */
int locale_string(const wdbc *db, uint32_t record, uint32_t first_cell,
                  int slot, const char **out);

#endif
