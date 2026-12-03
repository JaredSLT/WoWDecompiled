#include "locale/locale.h"

#include <stdio.h>
#include <string.h>

static int g_failed;

static void expect(int cond, const char *msg)
{
    if (!cond) {
        fprintf(stderr, "FAIL: %s\n", msg);
        g_failed = 1;
    }
}

static void put_u32_le(uint8_t *p, uint32_t v)
{
    p[0] = (uint8_t)(v & 0xffu);
    p[1] = (uint8_t)((v >> 8) & 0xffu);
    p[2] = (uint8_t)((v >> 16) & 0xffu);
    p[3] = (uint8_t)((v >> 24) & 0xffu);
}

/* records=1, fields=9, record_size=36.
 * String block: NUL at 0, then "Azeroth\0".
 * Cell 0 points at Azeroth. Cells 1..7 are offset 0. Flags cell is 0x1. */
static void test_locale_field(void)
{
    enum { recs = 1, fields = 9, rec_size = 36, str_size = 9 };
    enum { total = 20 + recs * rec_size + str_size };
    static const char azeroth[] = "Azeroth";
    uint8_t buf[total];
    wdbc db;
    const char *s;
    uint32_t flags = 0;
    int st;
    int slot;

    memset(buf, 0, sizeof buf);
    buf[0] = 'W';
    buf[1] = 'D';
    buf[2] = 'B';
    buf[3] = 'C';
    put_u32_le(buf + 4, recs);
    put_u32_le(buf + 8, fields);
    put_u32_le(buf + 12, rec_size);
    put_u32_le(buf + 16, str_size);
    buf[20 + rec_size] = 0;
    memcpy(buf + 20 + rec_size + 1, azeroth, sizeof azeroth);
    put_u32_le(buf + 20, 1);
    put_u32_le(buf + 20 + 8 * 4, 0x1u);

    expect(sizeof azeroth == 8, "Azeroth plus NUL");
    expect(str_size == 1 + (int)sizeof azeroth, "string block size");
    expect(wdbc_open(&db, buf, sizeof buf) == WDBC_OK, "locale db opens");
    expect(wdbc_record_count(&db) == 1, "one record");
    expect(wdbc_field_count(&db) == 9, "nine cells");
    expect(wdbc_record_size(&db) == 36, "record size 36");
    expect(wdbc_cell_u32(&db, 0, 8, &flags) == WDBC_OK && flags == 0x1u,
           "flags cell is 0x1");

    s = "unset";
    st = locale_string(&db, 0, 0, LOCALE_ENUS, &s);
    expect(st == WDBC_OK && s && strcmp(s, "Azeroth") == 0,
           "slot 0 is Azeroth");

    s = "unset";
    st = locale_string(&db, 0, 0, 1, &s);
    expect(st == WDBC_OK && s && strcmp(s, "") == 0, "slot 1 is empty");

    for (slot = LOCALE_FRFR; slot < LOCALE_SLOT_COUNT; slot++) {
        s = "unset";
        st = locale_string(&db, 0, 0, slot, &s);
        expect(st == WDBC_OK && s && strcmp(s, "") == 0,
               "other locale slots are empty");
    }

    /* Flags 0x1 is not a string offset and is not required to be 0. */
    s = "unset";
    st = locale_string(&db, 0, 0, LOCALE_ESMX, &s);
    expect(st == WDBC_OK && s && strcmp(s, "") == 0,
           "flags 0x1 ignored");

    s = "unset";
    st = locale_string(&db, 0, 0, 8, &s);
    expect(st != WDBC_OK, "slot 8 is an error");
    expect(s && strcmp(s, "unset") == 0, "slot 8 does not write out");

    s = "unset";
    st = locale_string(&db, 0, 0, LOCALE_SLOT_COUNT, &s);
    expect(st == WDBC_ERR_RANGE, "slot count is out of range");
    expect(strcmp(s, "unset") == 0, "bad slot does not write out");

    s = "unset";
    st = locale_string(&db, 1, 0, LOCALE_ENUS, &s);
    expect(st == WDBC_ERR_RANGE, "bad record returns wdbc status");
    expect(strcmp(s, "unset") == 0, "wdbc error does not write out");
}

int main(void)
{
    test_locale_field();
    if (g_failed)
        return 1;
    printf("ok\n");
    return 0;
}
