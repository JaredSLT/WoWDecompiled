
void __thiscall InputControl_ApplyStrafe(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar3 = (uint)((uVar1 & 0x40) != 0);
  if (((uVar1 & 1) != 0) && ((uVar1 & 0x100) != 0)) {
    uVar3 = uVar3 + 1;
  }
  if ((char)uVar1 < '\0') {
    uVar3 = uVar3 - 1;
  }
  if (((uVar1 & 1) != 0) && ((uVar1 & 0x200) != 0)) {
    uVar3 = uVar3 - 1;
  }
  if (uVar3 == 0) {
    if ((uVar1 & 0x20000) != 0) {
      thunk_Movement_QueueStopStrafe(param_2);
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffdffff;
      return;
    }
  }
  else {
    iVar2 = (**(code **)(*param_3 + 0xa4))();
    if (iVar2 != 0) {
      Unit_C_IfPlayerForwardEd430(0);
    }
    if ((*(uint *)(param_3[2] + 8) >> 4 & 1) != 0) {
      CLEARED_AFK(0);
    }
    if ((int)uVar3 < 1) {
      if (-1 < (int)uVar3) {
        return;
      }
      if ((*(uint *)(param_1 + 4) & 0x20000) != 0) {
        return;
      }
      uVar4 = 0;
    }
    else {
      if ((*(uint *)(param_1 + 4) & 0x20000) != 0) {
        return;
      }
      uVar4 = 1;
    }
    Movement_InputStartStrafe(param_2,uVar4);
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x20000;
  }
  return;
}

