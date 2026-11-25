
void M2Light_AllocResetZero70To80(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 *local_8;
  
  iVar1 = DAT_00ca7e08;
  local_8 = (undefined4 *)0x0;
  iVar3 = CObjectHeapList_LockedAllocOrError57(&local_8);
  puVar2 = local_8;
  if (iVar3 == 0) {
    return;
  }
  if ((*(char *)(iVar1 + 4) == '\0') && (local_8 != (undefined4 *)0x0)) {
    M2Light_ResetDefaults();
    puVar2[0x1f] = 0;
    puVar2[0x20] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x1d] = 0;
    puVar2[0x1e] = 0;
  }
  *puVar2 = local_10;
  return;
}

