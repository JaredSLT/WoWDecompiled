
void UIBindings_Create(void)

{
  int iVar1;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0xdc,s_E__build_buildWoW_WoW_Source_Ui__00846e0c,0x30,0);
  if (iVar1 != 0) {
    DAT_00b71290 = UIBindings_Construct();
    CONSOLECOMMAND_InsertNameUnder64(5,0);
    return;
  }
  DAT_00b71290 = 0;
  CONSOLECOMMAND_InsertNameUnder64(5,0);
  return;
}

