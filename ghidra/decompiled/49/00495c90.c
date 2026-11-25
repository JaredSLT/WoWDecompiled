
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 MapRow_ResetWindowUnder0x15f91(void)

{
  int iVar1;
  
  if (DAT_00b4e37c != 0) {
    if (((((DAT_00b4e378 < 0) || (DAT_00c0daac < DAT_00b4e378)) ||
         (iVar1 = *(int *)(DAT_00c0daa8 + DAT_00b4e378 * 4), iVar1 == 0)) ||
        (*(int *)(iVar1 + 8) != 1)) &&
       (((-1 < DAT_00b4e374 && (DAT_00b4e374 <= DAT_00c0daac)) &&
        ((iVar1 = *(int *)(DAT_00c0daa8 + DAT_00b4e374 * 4), iVar1 != 0 &&
         (*(int *)(iVar1 + 8) == 1)))))) {
      iVar1 = thunk_Crt_CacheTzThenLoctimeNow();
      if ((uint)(iVar1 - _DAT_00b4e370) < 0x15f91) {
        return 1;
      }
    }
  }
  return 0;
}

