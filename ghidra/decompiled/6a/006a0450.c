
undefined4 * __fastcall MapObj_AllocNodeInc0eLink1c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar1 = DAT_00ca7e14;
  local_8 = (undefined4 *)0x0;
  iVar3 = CObjectHeapList_LockedAllocOrError57(&local_8);
  if (iVar3 == 0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    if ((*(char *)(iVar1 + 4) == '\0') && (local_8 != (undefined4 *)0x0)) {
      local_8[3] = 0;
      local_8[4] = 0;
      local_8[5] = 0;
      local_8[6] = 0;
    }
    *local_8 = local_c;
  }
  *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + 1;
  local_8[1] = param_1;
  local_8[2] = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + (int)local_8);
  piVar5 = (int *)(*(int *)(param_1 + 0x18) + (int)local_8);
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
  iVar1 = *(int *)(param_1 + 0x1c);
  *piVar5 = iVar1;
  piVar5[1] = *(int *)(iVar1 + 4);
  *(undefined4 **)(iVar1 + 4) = local_8;
  *(int **)(param_1 + 0x1c) = piVar5;
  return local_8;
}

