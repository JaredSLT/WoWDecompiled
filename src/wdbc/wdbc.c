#include "wdbc/wdbc.h"

#include <string.h>

static uint32_t read_u32_le(const uint8_t *p)
{
    return (uint32_t)p[0]
        | ((uint32_t)p[1] << 8)
        | ((uint32_t)p[2] << 16)
        | ((uint32_t)p[3] << 24);
}

wdbc_status wdbc_open(wdbc *out, const void *data, size_t length)
{
    const uint8_t *bytes;
    uint32_t record_count;
    uint32_t field_count;
    uint32_t record_size;
    uint32_t string_block_size;
    uint64_t records_bytes;
    uint64_t total;
    static const uint8_t magic[4] = { 0x57, 0x44, 0x42, 0x43 };

    if (!out)
        return WDBC_ERR_ARG;
    memset(out, 0, sizeof *out);
    if (length > 0 && !data)
        return WDBC_ERR_ARG;
    if (length < 4u)
        return WDBC_ERR_TRUNCATED;

    bytes = (const uint8_t *)data;
    if (memcmp(bytes, magic, 4) != 0)
        return WDBC_ERR_MAGIC;
    if (length < WDBC_HEADER_SIZE)
        return WDBC_ERR_TRUNCATED;

    record_count = read_u32_le(bytes + 4);
    field_count = read_u32_le(bytes + 8);
    record_size = read_u32_le(bytes + 12);
    string_block_size = read_u32_le(bytes + 16);

    /* CharStartOutfit is 41 columns and 152 bytes. Do not require
     * field_count * 4 == record_size. A zero record size cannot hold rows. */
    if (record_count > 0 && record_size == 0)
        return WDBC_ERR_RECORD_SIZE;

    records_bytes = (uint64_t)record_count * (uint64_t)record_size;
    if (records_bytes > UINT64_MAX - (uint64_t)WDBC_HEADER_SIZE)
        return WDBC_ERR_LENGTH;
    total = (uint64_t)WDBC_HEADER_SIZE + records_bytes;
    if ((uint64_t)string_block_size > UINT64_MAX - total)
        return WDBC_ERR_LENGTH;
    total += (uint64_t)string_block_size;

    if ((uint64_t)length < total)
        return WDBC_ERR_TRUNCATED;
    if ((uint64_t)length != total)
        return WDBC_ERR_LENGTH;

    out->data = bytes;
    out->length = length;
    out->record_count = record_count;
    out->field_count = field_count;
    out->record_size = record_size;
    out->string_block_size = string_block_size;
    out->records = bytes + WDBC_HEADER_SIZE;
    out->strings = bytes + WDBC_HEADER_SIZE + (size_t)records_bytes;
    return WDBC_OK;
}

uint32_t wdbc_record_count(const wdbc *db)
{
    return db ? db->record_count : 0u;
}

uint32_t wdbc_field_count(const wdbc *db)
{
    return db ? db->field_count : 0u;
}

uint32_t wdbc_record_size(const wdbc *db)
{
    return db ? db->record_size : 0u;
}

uint32_t wdbc_string_block_size(const wdbc *db)
{
    return db ? db->string_block_size : 0u;
}

wdbc_status wdbc_cell_u32(const wdbc *db, uint32_t record, uint32_t cell,
                          uint32_t *value)
{
    uint64_t byte_off;
    const uint8_t *slot;

    if (!db || !value)
        return WDBC_ERR_ARG;
    if (record >= db->record_count)
        return WDBC_ERR_RANGE;

    byte_off = (uint64_t)cell * 4u;
    if (byte_off > (uint64_t)db->record_size
        || (uint64_t)db->record_size - byte_off < 4u)
        return WDBC_ERR_RANGE;

    slot = db->records
        + (size_t)record * (size_t)db->record_size
        + (size_t)byte_off;
    *value = read_u32_le(slot);
    return WDBC_OK;
}

wdbc_status wdbc_string(const wdbc *db, uint32_t offset, const char **out)
{
    const uint8_t *p;
    const uint8_t *end;

    if (!db || !out)
        return WDBC_ERR_ARG;
    if ((uint64_t)offset >= (uint64_t)db->string_block_size)
        return WDBC_ERR_STRING;

    p = db->strings + offset;
    end = db->strings + db->string_block_size;
    while (p < end && *p != 0)
        p++;
    if (p == end)
        return WDBC_ERR_STRING;

    *out = (const char *)(db->strings + offset);
    return WDBC_OK;
}
