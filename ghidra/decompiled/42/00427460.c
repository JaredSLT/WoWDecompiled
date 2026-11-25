
undefined4 __fastcall EventReg_RunCallbacksUntilFlag(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_18 [5];
  
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  local_18[0] = *(int *)(param_1 + 0x20);
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[1] = *(uint *)(local_18[0] + 4);
  *(int **)(local_18[0] + 4) = local_18;
  *(int **)(param_1 + 0x20) = local_18;
  piVar2 = *(int **)(param_1 + 0x24);
  local_18[4] = 0;
  if ((((uint)piVar2 & 1) != 0) || (piVar2 == (int *)0x0)) {
    piVar2 = (int *)0x0;
  }
  if (piVar2 != local_18) {
    do {
      if (((code *)piVar2[2] != (code *)0x0) && (iVar1 = (*(code *)piVar2[2])(), iVar1 != 0)) {
        local_18[4] = 1;
      }
      piVar2 = (int *)piVar2[1];
      if ((((uint)piVar2 & 1) != 0) || (piVar2 == (int *)0x0)) {
        piVar2 = (int *)0x0;
      }
    } while (piVar2 != local_18);
  }
  if (local_18[0] != 0) {
    piVar2 = (int *)EventReg_Callback_NextObject(0xffffffff);
    *piVar2 = local_18[0];
    *(int *)(local_18[0] + 4) = local_18[1];
    local_18[0] = 0;
    local_18[1] = 0;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  if (local_18[0] != 0) {
    if (((local_18[1] & 1U) == 0) && (local_18[1] != 0)) {
      piVar2 = (int *)((int)local_18 + (local_18[1] - *(int *)(local_18[0] + 4)));
    }
    else {
      piVar2 = (int *)(local_18[1] & 0xfffffffe);
    }
    *piVar2 = local_18[0];
    *(int *)(local_18[0] + 4) = local_18[1];
  }
  return local_18[4];
}

