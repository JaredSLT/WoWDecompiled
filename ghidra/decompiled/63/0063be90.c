
undefined4 ConsoleClient_OnCharInsert(void)

{
  int iVar1;
  
  iVar1 = EvtContext_FindLockedNode8();
  if ((iVar1 == 0) || (DAT_00c4ec20 == 0)) {
    if (DAT_00c4eac8 == 0) {
      return 1;
    }
    ConsoleClient_InsertText();
    ConsoleClient_ClearKeyGlobals();
  }
  return 0;
}

