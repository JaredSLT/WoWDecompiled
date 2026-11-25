
void __fastcall GameUI_SetMinimapZoneText(char *param_1)

{
  int iVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    if (DAT_00b4da28 != (char *)0x0) {
      iVar1 = SStr_CmpNI(DAT_00b4da28,param_1,0x7fffffff);
      if (iVar1 == 0) {
        return;
      }
      if (DAT_00b4da28 != (char *)0x0) {
        SMem3_FreeLockedAlways1(DAT_00b4da28,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1b90,0);
      }
    }
    DAT_00b4da28 = (char *)SStr_Dup(param_1,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1b91);
    FrameScript_SignalEvent();
    return;
  }
  if ((DAT_00b4da28 != (char *)0x0) && (*DAT_00b4da28 != '\0')) {
    *DAT_00b4da28 = '\0';
    FrameScript_SignalEvent();
    return;
  }
  return;
}

