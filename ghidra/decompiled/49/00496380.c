
int RaidHomebind_MsUntilDeadline(void)

{
  int iVar1;
  
  if (DAT_00b4e34c != 0) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    if (0 < DAT_00b4e34c - iVar1) {
      return DAT_00b4e34c - iVar1;
    }
  }
  return 0;
}

