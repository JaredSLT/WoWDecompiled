
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Movement_StoreFacingDtIfFar(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float local_18;
  float local_14;
  float local_10;
  
  iVar2 = Movement_PendingEventPtr();
  if ((((iVar2 != 0) && (*(char *)(iVar2 + 0x4c) != '\0')) && (*(int *)(iVar2 + 0xc) != 0x26)) &&
     ((*(int *)(param_1 + 0x38) == *(int *)(iVar2 + 0x28) &&
      (*(int *)(param_1 + 0x3c) == *(int *)(iVar2 + 0x2c))))) {
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    pfVar5 = &local_18;
    param_2 = *(int *)(iVar2 + 8) - param_2;
    uVar3 = Movement_C_FacingRatePtr(pfVar5);
    iVar4 = MoveFlag40_DispatchTimeStep(*(int *)(param_1 + 0x58) + param_2,uVar3,pfVar5);
    if (iVar4 != 0) {
      local_18 = local_18 + *(float *)(param_1 + 0x44);
      local_14 = local_14 + *(float *)(param_1 + 0x48);
      if ((*(uint *)(param_1 + 0x40) & 0x200000) == 0) {
        local_18 = local_18 - *(float *)(iVar2 + 0x10);
        local_14 = local_14 - *(float *)(iVar2 + 0x14);
        fVar1 = local_18 * local_18 + local_14 * local_14;
      }
      else {
        local_18 = local_18 - *(float *)(iVar2 + 0x10);
        local_14 = local_14 - *(float *)(iVar2 + 0x14);
        fVar1 = (local_10 + *(float *)(param_1 + 0x4c)) - *(float *)(iVar2 + 0x18);
        fVar1 = local_18 * local_18 + local_14 * local_14 + fVar1 * fVar1;
      }
      if (_DAT_0080c744 <= fVar1) {
        *(int *)(param_1 + 0x14c) = param_2;
        return;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  return;
}

