
/* re-sim.md: introduced as the function */

void __thiscall Movement_C_IntegrateWhileFlag20ff(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float *pfVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = Movement_PosFiniteInMapRange();
  if ((iVar1 != 0) && (param_3 != 0)) {
    uVar4 = 0;
    local_28 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    if (param_3 != 0) {
      do {
        if ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) break;
        iVar1 = param_3 - uVar4;
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + iVar1;
        local_10 = 0.0;
        local_c = 0.0;
        local_8 = 0.0;
        if ((*(int *)(param_1 + 0xa4) == 0) ||
           ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) != 0)) {
          pfVar5 = &local_10;
          uVar3 = Movement_C_FacingRatePtr(pfVar5);
          iVar2 = MoveFlag40_DispatchTimeStep(*(undefined4 *)(param_1 + 0x58),uVar3,pfVar5);
          if (iVar2 == 0) {
            return;
          }
          if (*(int *)(param_1 + 0x14c) != 0) {
            local_1c = local_10 + *(float *)(param_1 + 0x44);
            local_18 = local_c + *(float *)(param_1 + 0x48);
            local_14 = local_8 + *(float *)(param_1 + 0x4c);
            iVar2 = Movement_LerpPosByPendingTime(param_2 - iVar1,&local_1c);
            if (iVar2 != 0) {
              local_10 = local_1c - *(float *)(param_1 + 0x44);
              local_c = local_18 - *(float *)(param_1 + 0x48);
              local_8 = local_14 - *(float *)(param_1 + 0x4c);
            }
          }
        }
        else {
          iVar2 = Movement_C_SplineStepOrSnapPos(param_2,iVar1,&local_10);
          if (iVar2 == 0) {
            return;
          }
          local_28 = local_10 + *(float *)(param_1 + 0x44);
          local_24 = local_c + *(float *)(param_1 + 0x48);
          local_20 = local_8 + *(float *)(param_1 + 0x4c);
        }
        iVar1 = Movement_C_SubmitDeltaZeroZ(param_2 - iVar1,iVar1,&local_10);
        uVar4 = uVar4 + iVar1;
      } while (uVar4 < param_3);
    }
    iVar1 = Movement_PosFiniteInMapRange();
    if (iVar1 != 0) {
      if ((*(int *)(param_1 + 0xa4) != 0) && ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) == 0)
         ) {
        Movement_C_WritePos10IfBeyondLimit(&local_28);
      }
      if (((*(int *)(param_1 + 0xa4) != 0) &&
          (uVar4 = *(uint *)(*(int *)(param_1 + 0xa4) + 0x18), (uVar4 & 4) == 0)) &&
         ((uVar4 & 0x200) != 0)) {
        MoveBasis_Copy10OrientByFlags(0);
      }
    }
  }
  return;
}

