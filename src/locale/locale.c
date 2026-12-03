#include "locale/locale.h"

int locale_string(const wdbc *db, uint32_t record, uint32_t first_cell,
                  int slot, const char **out)
{
    uint32_t cell;
    uint32_t offset;
    wdbc_status st;

    if (slot < 0 || slot >= LOCALE_SLOT_COUNT)
        return WDBC_ERR_RANGE;
    /* Eight slots sit in front of the flags word. Do not wrap onto it. */
    if ((uint32_t)slot > UINT32_MAX - first_cell)
        return WDBC_ERR_RANGE;

    cell = first_cell + (uint32_t)slot;
    st = wdbc_cell_u32(db, record, cell, &offset);
    if (st != WDBC_OK)
        return st;
    return wdbc_string(db, offset, out);
}
