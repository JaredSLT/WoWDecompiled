
void QuestPoi_PassCache90_94(void)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_14 = 0;
  iVar1 = QuestCache_GetOrQuery(DAT_00bb7480,&local_18,QuestLog_OnValidOrInvalidEntry,0,0);
  if (iVar1 != 0) {
    InvokeSlotWriter_Literal5(*(undefined4 *)(iVar1 + 0x90),*(undefined4 *)(iVar1 + 0x94));
  }
  return;
}

