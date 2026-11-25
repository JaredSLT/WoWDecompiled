
int Player_FieldBytesMsRemaining(void)

{
  int iVar1;
  
  if (DAT_00b4e344 != '\0') {
    return -1000;
  }
  if (DAT_00b4e340 != 0) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    if (0 < DAT_00b4e340 - iVar1) {
      return DAT_00b4e340 - iVar1;
    }
  }
  return 0;
}

