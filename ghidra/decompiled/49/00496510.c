
void GameUI_ClearGMSurvey(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = (&DAT_00b4e380)[uVar2];
    (&DAT_00b4b45c)[uVar2] = 0;
    if (iVar1 != 0) {
      SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1f9a,0);
    }
    (&DAT_00b4e380)[uVar2] = 0;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  if (DAT_00b4e3a8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4e3a8,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1f9e,0);
  }
  DAT_00b4e3a8 = 0;
  return;
}

