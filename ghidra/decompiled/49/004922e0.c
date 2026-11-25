
int Player_SpiritHealerMsRemaining(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00b4e338 != 0) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    iVar1 = DAT_00b4e338 - iVar1;
    if (iVar1 < 0) {
      return 0;
    }
  }
  return iVar1;
}

