
undefined1 * __fastcall GetTrainerServiceInfo_NamePtr(uint param_1)

{
  int iVar1;
  
  if (param_1 < DAT_00b73a10) {
    iVar1 = **(int **)(DAT_00b737b0 + param_1 * 4);
    if (iVar1 < 0) {
      return &DAT_00882748;
    }
    if ((iVar1 <= DAT_00c0d78c) && (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) {
      return *(undefined1 **)(iVar1 + 0x204 + DAT_00c0e080 * 4);
    }
  }
  return (undefined1 *)0x0;
}

