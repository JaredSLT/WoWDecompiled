
int Alloc_IdentityVtable40_StorePlus4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  iVar1 = DAT_00ca7e20;
  local_8 = 0;
  iVar3 = CObjectHeapList_LockedAllocOrError57(&local_8);
  iVar2 = local_8;
  if (iVar3 == 0) {
    return 0;
  }
  if ((*(char *)(iVar1 + 4) == '\0') && (local_8 != 0)) {
    SentinelCap14_CtorOr40IdentityVtable();
  }
  *(undefined4 *)(iVar2 + 4) = local_c;
  return iVar2;
}

