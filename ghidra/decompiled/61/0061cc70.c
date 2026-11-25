
int CMissile_PoolAlloc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  iVar1 = DAT_00c4de30;
  local_8 = 0;
  iVar3 = CObjectHeapList_LockedAllocOrError57(&local_8);
  iVar2 = local_8;
  if (iVar3 == 0) {
    return 0;
  }
  if ((*(char *)(iVar1 + 4) == '\0') && (local_8 != 0)) {
    CMissile_ClearFields();
  }
  *(undefined4 *)(iVar2 + 0x88) = local_c;
  return iVar2;
}

