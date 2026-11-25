
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall SStr_LockProbeAdvanceCString(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00c52544;
  if (param_1 == 0) {
    SSync_LockedDec();
    return iVar1;
  }
  iVar1 = SSync_LockedInc();
  while (iVar1 != 1) {
    SSync_LockedDec();
    iVar1 = SSync_LockedInc();
  }
  iVar1 = SStr_ProbeHashSlot();
  if ((-1 < iVar1) && (iVar1 = *(int *)(DAT_00c52528 + iVar1 * 4), iVar1 != 0)) {
    iVar2 = SStr_Len(iVar1);
    DAT_00c52544 = iVar2 + 1 + iVar1;
    _DAT_00c52550 = iVar1;
    return DAT_00c52544;
  }
  return 0;
}

