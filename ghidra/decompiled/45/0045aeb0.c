
void __fastcall EnableMusic_ApplyPath(char *param_1)

{
  char cVar1;
  int iVar2;
  
  FmodSound_StopOrFadeB06098ThenFd80();
  iVar2 = StormHashC4edb0_FindEqualName();
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x28) != 0)) {
    if ((param_1 == (char *)0x0) || ((DAT_00b41d90 == 0 || (DAT_00b41d94 != 0)))) {
      FmodSound_FadeB06038IfSetThenClear(DAT_00803248);
      DAT_00b060a0 = '\0';
    }
    else if (*param_1 == '\0') {
      if (DAT_00b06038 == 0) {
        if (DAT_00b060a0 == '\0') {
          return;
        }
        DAT_00b06038 = FmodSound_Open82000OrLoopedUnlessGate(2,0,1);
        if (DAT_00b06038 == 0) {
          return;
        }
      }
      FmodSound_ApplyStoredVolume(0x3f4ccccd);
      cVar1 = FmodSound_ToggleSlot88WithZero(0);
      if (cVar1 == '\0') {
        FmodSound_StopFreelistIfNonzero();
        return;
      }
    }
    else {
      if (((DAT_00b060a0 != '\0') &&
          (iVar2 = SStr_CmpN(param_1,&DAT_00b060a0,0x7fffffff), iVar2 == 0)) &&
         (DAT_00b06038 != 0)) {
        return;
      }
      SStr_CopyCapped(&DAT_00b060a0,param_1,0x104);
      FmodSound_FadeB06038IfSetThenClear(DAT_00803248);
      DAT_00b06038 = FmodSound_Open82000OrLoopedUnlessGate(2,0,1);
      if (DAT_00b06038 != 0) {
        FmodSound_ApplyStoredVolume(0x3f4ccccd);
        cVar1 = FmodSound_ToggleSlot88WithZero(0);
        if (cVar1 == '\0') {
          FmodSound_StopFreelistIfNonzero();
          return;
        }
      }
    }
  }
  return;
}

