
undefined4 * Alloc_ZeroThrough408_RelinkHead(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar1 = DAT_00ca7e30;
  local_8 = (undefined4 *)0x0;
  iVar3 = CObjectHeapList_LockedAllocOrError57(&local_8);
  puVar6 = local_8;
  if (iVar3 == 0) {
    puVar6 = (undefined4 *)0x0;
    piVar5 = (int *)&DAT_00ca7d7c;
  }
  else {
    if ((*(char *)(iVar1 + 4) == '\0') && (local_8 != (undefined4 *)0x0)) {
      ZeroFields_Through408_51Triplets();
    }
    *puVar6 = local_c;
    piVar5 = (int *)(DAT_00ca7d78 + (int)puVar6);
  }
  iVar1 = *piVar5;
  if (iVar1 != 0) {
    uVar2 = piVar5[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  *piVar5 = (int)DAT_00ca7d7c;
  piVar5[1] = *(int *)((int)DAT_00ca7d7c + 4);
  *(undefined4 **)((int)DAT_00ca7d7c + 4) = puVar6;
  DAT_00ca7d7c = piVar5;
  return puVar6;
}

