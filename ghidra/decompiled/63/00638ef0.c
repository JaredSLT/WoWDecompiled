
void ConsoleClient_HistoryOlderRefresh(void)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_00864558 != -1) &&
     ((iVar1 = DAT_00864558 + -1, iVar1 == -1 || (iVar2 = ConsoleClient_HistorySlot(), iVar2 != 0)))) {
    ConsoleClient_ReplaceTailAt18();
    DAT_00864558 = iVar1;
    ConsoleClient_RefreshInputGxString();
    return;
  }
  return;
}

