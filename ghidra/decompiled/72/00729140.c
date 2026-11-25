
int __fastcall LCD_ScreenIdForName(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_CmpNI(param_1,s_WoWTitleScreen_00874134,0x7fffffff);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = SStr_CmpNI(param_1,s_PlayerInfoScreen_00874120,0x7fffffff);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = SStr_CmpNI(param_1,s_BattlefieldAlertScreen_00874108,0x7fffffff);
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = SStr_CmpNI(param_1,s_BattlefieldStatusScreen_008740f0,0x7fffffff);
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = SStr_CmpNI(param_1,s_NotInBattlefieldScreen_008740d8,0x7fffffff);
  if (iVar1 == 0) {
    return 6;
  }
  iVar1 = SStr_CmpNI(param_1,s_WaitQueueScreen_008740c8,0x7fffffff);
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = SStr_CmpNI(param_1,s_ChatAlertScreen_008740b8,0x7fffffff);
  return (-(uint)(iVar1 != 0) & 0xfffffffa) + 5;
}

