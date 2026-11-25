
int CharComponent_AllocInitBands(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  iVar1 = DAT_00b42720;
  local_8 = 0;
  iVar3 = CObjectHeapList_LockedAllocOrError57(&local_8);
  iVar2 = local_8;
  if (iVar3 == 0) {
    return 0;
  }
  if ((*(char *)(iVar1 + 4) == '\0') && (local_8 != 0)) {
    BandTable100_InitZeroBlocks();
  }
  *(undefined4 *)(iVar2 + 0x14) = local_c;
  return iVar2;
}

