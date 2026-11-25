
void __fastcall GameUI_SetGMSurveyAnswer(uint param_1,undefined1 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((-1 < (int)param_1) && (param_1 < 10)) {
    iVar1 = (&DAT_00b4e380)[param_1];
    (&DAT_00b4b45c)[param_1] = param_2;
    if (iVar1 != 0) {
      SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1faa,0);
    }
    (&DAT_00b4e380)[param_1] = 0;
    if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
      uVar2 = SStr_Dup(param_3,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1fae);
      (&DAT_00b4e380)[param_1] = uVar2;
    }
  }
  return;
}

