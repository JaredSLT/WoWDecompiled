
undefined4 ConsoleClient_OnMouseUpClearDrag(void)

{
  int iVar1;
  
  iVar1 = EvtContext_FindLockedNode8();
  if ((iVar1 == 0) && (DAT_00c4eac8 != 0)) {
    DAT_00c4ec3c = 2;
    DAT_00c4ec38 = 0;
  }
  return 1;
}

