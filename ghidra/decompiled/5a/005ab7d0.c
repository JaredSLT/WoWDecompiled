
/* re-data.md: introduced as the function */

undefined4 realmName(void)

{
  if (DAT_00c28130 == 0) {
    DAT_00c28130 = CVar_find_or_insert(0,&DAT_00882748,0,6,0,0);
  }
  return *(undefined4 *)(DAT_00c28130 + 0x20);
}

