
undefined4 __thiscall EventReg_InvokeVfunc10AnyHit(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  local_18 = 0;
  local_14 = 0;
  EventReg_AssignAndAddRef(0);
  local_c = 0xffffffff;
  if (local_18 != 0) {
    Code_568b3185_2();
  }
  local_18 = *(int *)(param_1 + 0x2c);
  local_14 = *(undefined4 *)(local_18 + 4);
  *(int **)(local_18 + 4) = &local_18;
  *(int **)(param_1 + 0x2c) = &local_18;
  piVar2 = *(int **)(param_1 + 0x30);
  if ((((uint)piVar2 & 1) != 0) || (piVar2 == (int *)0x0)) {
    piVar2 = (int *)0x0;
  }
  if (piVar2 != &local_18) {
    do {
      if (piVar2[2] != 0) {
        *(int *)(param_2 + 8) = piVar2[3];
        iVar1 = (**(code **)(*(int *)piVar2[2] + 0x10))(param_2);
        if (iVar1 != 0) {
          local_8 = 1;
        }
      }
      piVar2 = (int *)piVar2[1];
      if ((((uint)piVar2 & 1) != 0) || (piVar2 == (int *)0x0)) {
        piVar2 = (int *)0x0;
      }
    } while (piVar2 != &local_18);
  }
  if (local_18 != 0) {
    piVar2 = (int *)EventReg_Dispatch_NextObject(0xffffffff);
    *piVar2 = local_18;
    *(undefined4 *)(local_18 + 4) = local_14;
    local_18 = 0;
    local_14 = 0;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  if ((local_10 != (undefined4 *)0x0) &&
     (iVar1 = local_10[1], local_10[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*local_10)();
  }
  local_10 = (undefined4 *)0x0;
  local_c = 0xffffffff;
  if (local_18 != 0) {
    piVar2 = (int *)EventReg_Dispatch_NextObject(0xffffffff);
    *piVar2 = local_18;
    *(undefined4 *)(local_18 + 4) = local_14;
  }
  return local_8;
}

