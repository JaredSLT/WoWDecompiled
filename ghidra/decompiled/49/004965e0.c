
void __fastcall GameUI_SetGMSurveyComment(char *param_1)

{
  if (DAT_00b4e3a8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4e3a8,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1fb5,0);
  }
  DAT_00b4e3a8 = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    DAT_00b4e3a8 = SStr_Dup(param_1,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1fb9);
  }
  return;
}

