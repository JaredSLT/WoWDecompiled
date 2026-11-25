
int SummonConfirm_MsUntilDeadline(void)

{
  int iVar1;
  
  if (DAT_00b4e350 != 0) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    if (0 < DAT_00b4e350 - iVar1) {
      return DAT_00b4e350 - iVar1;
    }
  }
  return 0;
}

