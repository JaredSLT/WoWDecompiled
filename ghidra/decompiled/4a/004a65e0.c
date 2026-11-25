
undefined4 __fastcall GetMapZones_ZoneName(uint param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 < DAT_00b6e664) {
    if (param_2 < *(uint *)(param_1 * 0x10024 + 0xc + DAT_00b6e668)) {
      iVar1 = *(int *)(*(int *)(param_1 * 0x10024 + 0x10 + DAT_00b6e668) + param_2 * 4);
      if ((((iVar1 < 0) || (DAT_00c0d5c0 < iVar1)) ||
          (iVar1 = *(int *)(DAT_00c0d5bc + iVar1 * 4), iVar1 == 0)) ||
         ((iVar1 = *(int *)(iVar1 + 8), iVar1 < 0 || (DAT_00c0e04c < iVar1)))) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(DAT_00c0e048 + iVar1 * 4);
      }
      if (iVar1 != 0) {
        return *(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4);
      }
    }
  }
  return 0;
}

