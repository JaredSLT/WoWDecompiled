
void SFile2_CloseOpenedTable(void)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = DAT_008826b8; iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar1 = *(int *)(DAT_008826bc + -4 + iVar2 * 4);
    if (iVar1 != 0) {
      SFile2_CloseOpened(iVar1);
    }
  }
  return;
}

