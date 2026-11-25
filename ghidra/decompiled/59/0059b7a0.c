
undefined4 __fastcall CGxDeviceOpenGl_AtoiGateThenGlExtToken(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Crt_getenv_Locked(param_1);
  if (iVar1 != 0) {
    iVar1 = SStr_AtoiSigned(iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (DAT_00c0f3f4 == 0) {
    DAT_00c0f3f4 = glGetString(0x1f03);
  }
  uVar2 = GxExt_MatchSpaceSeparatedToken();
  return uVar2;
}

