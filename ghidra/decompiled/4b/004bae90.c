
uint FindIndex_DAT_00b712a8_Match_DAT_00b713e8(void)

{
  uint uVar1;
  
  if ((DAT_00b713e8 != 0 || DAT_00b713ec != 0) && (uVar1 = 0, DAT_00b713e0 != 0)) {
    do {
      if ((*(int *)(&DAT_00b712a8)[uVar1] == DAT_00b713e8) &&
         (((int *)(&DAT_00b712a8)[uVar1])[1] == DAT_00b713ec)) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b713e0);
  }
  return 0xffffffff;
}

