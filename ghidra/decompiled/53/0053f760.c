
void WowClientDB_StoreLastFlaggedRecord(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  DAT_00c0d514 = 0;
  if (DAT_00c0dc20 != 0) {
    iVar3 = DAT_00c0dc20 * 0x34 + DAT_00c0dc1c;
    iVar1 = DAT_00c0dc20;
    do {
      iVar1 = iVar1 + -1;
      iVar3 = iVar3 + -0x34;
      if ((iVar1 < 0) || (iVar2 = iVar3, DAT_00c0dc20 <= iVar1)) {
        iVar2 = 0;
      }
      if ((*(byte *)(iVar2 + 8) & 1) != 0) {
        DAT_00c0d514 = iVar2;
      }
    } while (iVar1 != 0);
  }
  return;
}

