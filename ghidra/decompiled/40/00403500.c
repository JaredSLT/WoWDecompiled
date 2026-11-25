
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CVar_DesktopGamma_SetRamp(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 != 0) {
    thunk_Copy0x180Dwords_FromField928();
    CGxDevice_CallVfunc30();
    return 1;
  }
  if (DAT_0088269c != 0) {
    CGxDevice_CallVfunc34(*(undefined4 *)(DAT_0088269c + 0x24));
    return 1;
  }
  CGxDevice_CallVfunc34(_DAT_007ff9d8);
  return 1;
}

