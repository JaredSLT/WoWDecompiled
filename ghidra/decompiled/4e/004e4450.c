
int PlayerBuff_MsUntilExpiry(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = GetPlayerBuff_SlotPtr();
  if (((int *)uVar3 != (int *)0x0) && (iVar1 = *(int *)uVar3, -1 < iVar1)) {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    if (-1 < iVar2 - (&DAT_00bc5f68)[iVar1]) {
      return 0;
    }
    return (&DAT_00bc5f68)[iVar1] - iVar2;
  }
  return (int)((ulonglong)uVar3 >> 0x20);
}

