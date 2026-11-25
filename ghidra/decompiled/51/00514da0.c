
void __thiscall InputControl_ApplyForward(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar3 = (uint)((uVar1 & 0x1000) != 0);
  if ((uVar1 & 0x10) != 0) {
    uVar3 = uVar3 + 1;
  }
  if (((uVar1 & 1) != 0) && ((uVar1 & 2) != 0)) {
    uVar3 = uVar3 + 1;
  }
  if ((uVar1 & 0x20) != 0) {
    uVar3 = uVar3 - 1;
  }
  if (uVar3 == 0) {
    if ((uVar1 & 0x10000) != 0) {
      thunk_PlayerMove_InsertEventKind2(param_2);
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffeffff;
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
      if (((*(uint *)(param_1 + 4) & 0x10000) != 0) && ((*(byte *)(param_3[0x46] + 0x40) & 1) == 0))
      {
        return;
      }
      uVar4 = 0;
    }
    else {
      if (((*(uint *)(param_1 + 4) & 0x10000) != 0) && ((*(byte *)(param_3[0x46] + 0x40) & 2) == 0))
      {
        return;
      }
      uVar4 = 1;
    }
    Unit_C_EndLootThenInsertMoveFlag(param_2,uVar4);
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x10000;
  }
  return;
}

