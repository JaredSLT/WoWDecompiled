
undefined4 * MapObjGroup_AllocZeroAabbStoreVtable(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar1 = DAT_00ca7e0c;
  local_8 = (undefined4 *)0x0;
  iVar3 = CObjectHeapList_LockedAllocOrError57(&local_8);
  puVar2 = local_8;
  if (iVar3 == 0) {
    return (undefined4 *)0x0;
  }
  if ((*(char *)(iVar1 + 4) == '\0') && (local_8 != (undefined4 *)0x0)) {
    MapObjGroup_ZeroAabbThenClear();
  }
  *puVar2 = local_c;
  return puVar2;
}

