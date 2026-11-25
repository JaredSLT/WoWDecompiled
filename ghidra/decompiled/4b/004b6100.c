
void UIBindings_Destroy(void)

{
  int iVar1;
  
  CONSOLECOMMAND_UnlinkFreeByName();
  iVar1 = DAT_00b71290;
  if (DAT_00b71290 != 0) {
    UIBindings_Destruct();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    DAT_00b71290 = 0;
  }
  return;
}

