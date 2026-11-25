
void PoolAlloc_ZeroSlots3To5And14(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar1 = DAT_00ca7e34;
  local_8 = (undefined4 *)0x0;
  iVar2 = CObjectHeapList_LockedAllocOrError57(&local_8);
  if (iVar2 == 0) {
    return;
  }
  if ((*(char *)(iVar1 + 4) == '\0') && (local_8 != (undefined4 *)0x0)) {
    local_8[3] = 0;
    local_8[4] = 0;
    local_8[5] = 0;
    local_8[0x14] = 0;
    local_8[0x15] = 0;
  }
  *local_8 = local_c;
  return;
}

