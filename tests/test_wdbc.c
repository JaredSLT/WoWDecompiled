#include "wdbc/wdbc.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int g_failed;

static void expect(int cond, const char *msg)
{
    if (!cond) {
        fprintf(stderr, "FAIL: %s\n", msg);
        g_failed = 1;
    }
}

static uint8_t *load_file(const char *path, size_t *out_len)
{
    FILE *f;
    long n;
    uint8_t *buf;

    f = fopen(path, "rb");
    if (!f) {
        fprintf(stderr, "FAIL: cannot open %s\n", path);
        g_failed = 1;
        return NULL;
    }
    if (fseek(f, 0, SEEK_END) != 0) {
        fclose(f);
        g_failed = 1;
        return NULL;
    }
    n = ftell(f);
    if (n < 0 || fseek(f, 0, SEEK_SET) != 0) {
        fclose(f);
        g_failed = 1;
        return NULL;
    }
    buf = (uint8_t *)malloc((size_t)n > 0 ? (size_t)n : 1u);
    if (!buf) {
        fclose(f);
        g_failed = 1;
        return NULL;
    }
    if (n > 0 && fread(buf, 1, (size_t)n, f) != (size_t)n) {
        free(buf);
        fclose(f);
        g_failed = 1;
        return NULL;
    }
    fclose(f);
    *out_len = (size_t)n;
    return buf;
}

static void put_u32_le(uint8_t *p, uint32_t v)
{
    p[0] = (uint8_t)(v & 0xffu);
    p[1] = (uint8_t)((v >> 8) & 0xffu);
    p[2] = (uint8_t)((v >> 16) & 0xffu);
    p[3] = (uint8_t)((v >> 24) & 0xffu);
}

static void test_min(void)
{
    static const uint8_t expect_bytes[25] = {
        0x57, 0x44, 0x42, 0x43,
        0x01, 0x00, 0x00, 0x00,
        0x01, 0x00, 0x00, 0x00,
        0x04, 0x00, 0x00, 0x00,
        0x01, 0x00, 0x00, 0x00,
        0x2a, 0x00, 0x00, 0x00,
        0x00
    };
    size_t len = 0;
    uint8_t *buf;
    wdbc db;
    uint32_t cell = 0;
    const char *s = "unset";

    buf = load_file(WDBC_FIXTURE_MIN, &len);
    if (!buf)
        return;
    expect(len == 25, "min.wdbc length");
    expect(len == 25 && memcmp(buf, expect_bytes, 25) == 0, "min.wdbc bytes");
    expect(wdbc_open(&db, buf, len) == WDBC_OK, "min.wdbc opens");
    expect(wdbc_record_count(&db) == 1, "min record count");
    expect(wdbc_field_count(&db) == 1, "min field count");
    expect(wdbc_record_size(&db) == 4, "min record size");
    expect(wdbc_string_block_size(&db) == 1, "min string block");
    expect(wdbc_cell_u32(&db, 0, 0, &cell) == WDBC_OK, "min cell read");
    expect(cell == 42u, "min cell 0 is 42");
    expect(wdbc_string(&db, 0, &s) == WDBC_OK, "min string offset 0");
    expect(s && s[0] == '\0', "min string offset 0 is empty");
    free(buf);
}

static void test_bad_magic(void)
{
    uint8_t buf[25];
    wdbc db;

    memset(buf, 0, sizeof buf);
    buf[0] = 'X';
    buf[1] = 'D';
    buf[2] = 'B';
    buf[3] = 'C';
    put_u32_le(buf + 4, 1);
    put_u32_le(buf + 8, 1);
    put_u32_le(buf + 12, 4);
    put_u32_le(buf + 16, 1);
    put_u32_le(buf + 20, 42);
    expect(wdbc_open(&db, buf, sizeof buf) == WDBC_ERR_MAGIC, "bad magic");
}

static void test_bad_length(void)
{
    uint8_t buf[26];
    wdbc db;

    memset(buf, 0, sizeof buf);
    buf[0] = 'W';
    buf[1] = 'D';
    buf[2] = 'B';
    buf[3] = 'C';
    put_u32_le(buf + 4, 1);
    put_u32_le(buf + 8, 1);
    put_u32_le(buf + 12, 4);
    put_u32_le(buf + 16, 1);
    put_u32_le(buf + 20, 42);
    /* Declared length is 25. One extra byte must be rejected. */
    expect(wdbc_open(&db, buf, sizeof buf) == WDBC_ERR_LENGTH, "long file");
    /* Drop the string byte: 24 != 20 + 1*4 + 1. */
    expect(wdbc_open(&db, buf, 24) == WDBC_ERR_TRUNCATED, "short file");
}

static void test_outfit_shape(void)
{
    /* CharStartOutfit: 41 columns, 152-byte records, not field_count * 4. */
    enum { recs = 1, fields = 41, rec_size = 152, str_size = 1 };
    enum { total = 20 + recs * rec_size + str_size };
    uint8_t buf[total];
    wdbc db;
    uint32_t cell = 0;
    const char *s = "unset";

    memset(buf, 0, sizeof buf);
    buf[0] = 'W';
    buf[1] = 'D';
    buf[2] = 'B';
    buf[3] = 'C';
    put_u32_le(buf + 4, recs);
    put_u32_le(buf + 8, fields);
    put_u32_le(buf + 12, rec_size);
    put_u32_le(buf + 16, str_size);
    put_u32_le(buf + 20, 7);
    expect(fields * 4 != rec_size, "outfit is not field_count * 4");
    expect(wdbc_open(&db, buf, sizeof buf) == WDBC_OK, "outfit opens");
    expect(wdbc_record_count(&db) == 1, "outfit records");
    expect(wdbc_field_count(&db) == 41, "outfit fields");
    expect(wdbc_record_size(&db) == 152, "outfit record size");
    expect(wdbc_string_block_size(&db) == 1, "outfit string block");
    expect(wdbc_cell_u32(&db, 0, 0, &cell) == WDBC_OK && cell == 7u,
           "outfit first slot");
    expect(wdbc_cell_u32(&db, 0, 37, &cell) == WDBC_OK, "last fitting slot");
    expect(wdbc_cell_u32(&db, 0, 38, &cell) == WDBC_ERR_RANGE,
           "slot past 152 bytes");
    expect(wdbc_string(&db, 0, &s) == WDBC_OK && s && s[0] == '\0',
           "outfit empty string");
}

static void test_string_errors(void)
{
    uint8_t buf[22];
    wdbc db;
    const char *s = "unset";

    memset(buf, 0, sizeof buf);
    buf[0] = 'W';
    buf[1] = 'D';
    buf[2] = 'B';
    buf[3] = 'C';
    put_u32_le(buf + 4, 0);
    put_u32_le(buf + 8, 0);
    put_u32_le(buf + 12, 0);
    put_u32_le(buf + 16, 2);
    buf[20] = 'A';
    buf[21] = 'B';
    expect(wdbc_open(&db, buf, sizeof buf) == WDBC_OK, "unterminated opens");
    expect(wdbc_string(&db, 0, &s) == WDBC_ERR_STRING, "no NUL in span");
    expect(wdbc_string(&db, 2, &s) == WDBC_ERR_STRING, "offset past block");

    buf[21] = 0;
    expect(wdbc_open(&db, buf, sizeof buf) == WDBC_OK, "terminated opens");
    expect(wdbc_string(&db, 0, &s) == WDBC_OK && s && strcmp(s, "A") == 0,
           "string A");
}

static void test_zero_record_size(void)
{
    uint8_t buf[21];
    wdbc db;

    memset(buf, 0, sizeof buf);
    buf[0] = 'W';
    buf[1] = 'D';
    buf[2] = 'B';
    buf[3] = 'C';
    put_u32_le(buf + 4, 1);
    put_u32_le(buf + 8, 1);
    put_u32_le(buf + 12, 0);
    put_u32_le(buf + 16, 1);
    expect(wdbc_open(&db, buf, sizeof buf) == WDBC_ERR_RECORD_SIZE,
           "record_size 0 with rows");
}

int main(void)
{
    test_min();
    test_bad_magic();
    test_bad_length();
    test_outfit_shape();
    test_string_errors();
    test_zero_record_size();
    if (g_failed)
        return 1;
    printf("ok\n");
    return 0;
}
