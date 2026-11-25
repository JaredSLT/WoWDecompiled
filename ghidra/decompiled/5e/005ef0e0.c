
undefined4 MSG_PETITION_DECLINE(void)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  TheEightByteReader(&local_20);
  local_18 = 0;
  local_14 = 0;
  iVar1 = NameCache_GetOrQuery(local_20,local_1c,&local_18,0,0,0);
  if (iVar1 != 0) {
    Player_C_FormatIndexedMessage(0x144,iVar1);
  }
  return 1;
}

