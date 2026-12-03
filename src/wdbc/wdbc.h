#ifndef WDBC_H
#define WDBC_H

#include <stddef.h>
#include <stdint.h>

/* 1.12.1 WDBC container. The view points into the caller's buffer. */

#define WDBC_HEADER_SIZE 20u

typedef enum wdbc_status {
    WDBC_OK = 0,
    WDBC_ERR_ARG = 1,
    WDBC_ERR_MAGIC = 2,
    WDBC_ERR_TRUNCATED = 3,
    WDBC_ERR_LENGTH = 4,
    WDBC_ERR_RECORD_SIZE = 5,
    WDBC_ERR_RANGE = 6,
    WDBC_ERR_STRING = 7
} wdbc_status;

typedef struct wdbc {
    const uint8_t *data;
    size_t length;
    uint32_t record_count;
    uint32_t field_count;
    uint32_t record_size;
    uint32_t string_block_size;
    const uint8_t *records;
    const uint8_t *strings;
} wdbc;

/* data may be NULL only when length is 0. On failure *out is zeroed. */
wdbc_status wdbc_open(wdbc *out, const void *data, size_t length);

uint32_t wdbc_record_count(const wdbc *db);
uint32_t wdbc_field_count(const wdbc *db);
uint32_t wdbc_record_size(const wdbc *db);
uint32_t wdbc_string_block_size(const wdbc *db);

/* cell is a 4-byte slot at byte offset cell * 4. The slot must fit in the
 * record. field_count * 4 == record_size is not required. */
wdbc_status wdbc_cell_u32(const wdbc *db, uint32_t record, uint32_t cell,
                          uint32_t *value);

/* offset is a byte offset into the string block. The span must contain a
 * NUL before the end of the block. Offset 0 of a leading NUL is "". */
wdbc_status wdbc_string(const wdbc *db, uint32_t offset, const char **out);

#endif
