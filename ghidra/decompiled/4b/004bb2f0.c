
int ReadyCheck_MsUntilGate(void)

{
  int iVar1;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  if ((DAT_00b713f4 != 0) && (iVar1 - DAT_00b713f4 < 0)) {
    return DAT_00b713f4 - iVar1;
  }
  return 0;
}

