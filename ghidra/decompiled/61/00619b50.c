
undefined4 __thiscall
MoveInfo_ReturnProbe_OrApplyFlagChanges(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  if ((((*(int *)(param_1 + 0xa4) == 0) ||
       (uVar1 = *(uint *)(*(int *)(param_1 + 0xa4) + 0x18), (uVar1 & 4) != 0)) ||
      ((uVar1 & 0x200) == 0)) && ((*(uint *)(param_1 + 0x40) & 0x800) == 0)) {
    iVar3 = MoveBasis_Reset40IfMaskClear();
    if (iVar3 != 0) {
      uVar2 = Unit_C_SendOpcode199OrMoveFanIn(param_2,param_3,param_5,0,0);
      return uVar2;
    }
    return 0;
  }
  if (((*(uint *)(param_1 + 0x40) & 0x2000) == 0) ||
     (local_8 = 1, *(float *)(param_1 + 0xa0) == DAT_007ffd74)) {
    local_8 = 0;
  }
  Movement_ClearFallBits6000();
  uVar2 = Unit_C_SendOpcode199OrMoveFanIn(param_2,param_3,param_5,0,0);
  Movement_Clear1f8000XorLow4();
  Movement_ApplyFlagChanges(param_2,0,param_4,local_8,0);
  return uVar2;
}

