
undefined4 __thiscall Movement_SetTransportGuidOrZero(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0 && param_3 == 0) {
    if ((*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x3c) != 0) &&
       (iVar2 = Movement_C_QuerySlot84(*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x3c)), iVar2 != 0)) {
      return 0;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x15c) + 8);
  if (((*piVar1 == DAT_00c4da98) && (piVar1[1] == DAT_00c4da9c)) &&
     ((*(int *)(param_1 + 0xa4) == 0 || ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) != 0)))) {
    uVar3 = Movement_C_SwapTransportGuid38(param_2,param_3);
    return uVar3;
  }
  return 0;
}

