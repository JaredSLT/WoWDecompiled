
undefined4 SelectedQuest_ReturnLogSlot(void)

{
  int iVar1;
  
  iVar1 = SelectedQuest_FindLogIndex();
  if (-1 < iVar1) {
    return (&DAT_00bb71c4)[iVar1 * 4];
  }
  return 0;
}

