
void ConsoleClient_HistoryNewerRefresh(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ReturnLiteral32();
  if (DAT_00864558 != iVar1 + -1) {
    iVar1 = DAT_00864558 + 1;
    iVar2 = ConsoleClient_HistorySlot();
    if (iVar2 != 0) {
      ConsoleClient_ReplaceTailAt18();
      DAT_00864558 = iVar1;
      ConsoleClient_RefreshInputGxString();
      return;
    }
  }
  return;
}

