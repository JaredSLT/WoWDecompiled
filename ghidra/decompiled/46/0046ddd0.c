
undefined4 SurveyDownloadGlue_SignalAuthIfScriptCoerceEnabled(void)

{
  int iVar1;
  
  iVar1 = FrameScript_CoerceEnabled(0);
  if (iVar1 != 0) {
    Survey_SendOpcode4IfFlags();
  }
  SurveyDownloadGlue_SignalAuthenticated();
  return 1;
}

