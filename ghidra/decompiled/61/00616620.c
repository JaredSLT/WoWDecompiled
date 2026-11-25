
/* re-sim.md: introduced as the function */

void __thiscall Movement_C_SimulateMoverSpan(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_c;
  uint local_8;
  
  local_8 = param_2 - param_3;
  local_c = 0;
  iVar3 = thunk_ObjectMgr_GetFieldD4OrZero();
  if (local_8 < 0xfb) {
    if (local_8 == 0) goto LAB_00616789;
  }
  else {
    param_3 = (local_8 - 0xfa) + param_3;
    Unit_AddTimeSkippedToField130(local_8 - 0xfa);
    local_8 = 0xfa;
  }
  do {
    uVar6 = local_8 - local_c;
    cVar2 = Movement_HasPendingEvent();
    if (cVar2 != '\0') {
      iVar4 = Movement_PendingEventPtr();
      uVar5 = *(int *)(iVar4 + 8) - param_3;
      if ((int)uVar5 < 0) {
        uVar5 = 0;
      }
      if (uVar5 < uVar6) {
        uVar6 = uVar5;
      }
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x15c) + 8);
    if ((((*piVar1 == DAT_00c4da98) && (piVar1[1] == DAT_00c4da9c)) &&
        ((*(int *)(param_1 + 0xa4) == 0 || ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) != 0)))
        ) && (((*(uint *)(param_1 + 0x40) & 0x200f) != 0 &&
              (uVar5 = *(int *)(iVar3 + 0x130) - param_3, uVar5 < uVar6)))) {
      uVar6 = uVar5;
    }
    param_3 = param_3 + uVar6;
    *(int *)(iVar3 + 300) = param_3;
    if (uVar6 != 0) {
      if ((*(uint *)(param_1 + 0x40) & 0x20ff) != 0) {
        Movement_C_IntegrateWhileFlag20ff(param_3,uVar6);
        piVar1 = *(int **)(*(int *)(param_1 + 0x15c) + 8);
        if (((((*piVar1 == DAT_00c4da98) && (piVar1[1] == DAT_00c4da9c)) &&
             ((*(uint *)(param_1 + 0x40) & 0x200f) != 0)) &&
            ((*(int *)(param_1 + 0xa4) == 0 ||
             ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) != 0)))) &&
           (-1 < param_3 - *(int *)(iVar3 + 0x130))) {
          Unit_C_SendMoveStoreC70ThenFanIn(param_3,0xee,0,0);
        }
      }
      local_c = local_c + uVar6;
    }
    iVar4 = Movement_C_DispatchPendingMoveEvents(param_3);
    if (iVar4 == 0) {
      Unit_C_SplineBit4OrSend2c9Unlink(1);
      break;
    }
  } while (local_c < local_8);
LAB_00616789:
  Unit_C_ApplyLiquidHeight(param_2,0);
  iVar3 = FrameScript_IsNanDouble((double)*(float *)(param_1 + 0x10));
  if (((iVar3 != 0) || (iVar3 = FrameScript_IsNanDouble((double)*(float *)(param_1 + 0x14)), iVar3 != 0)) ||
     (iVar3 = FrameScript_IsNanDouble((double)*(float *)(param_1 + 0x18)), iVar3 != 0)) {
    ConsoleClient_VWriteLineStack08(s_Mover_at_invalid_position_008613fc);
  }
  return;
}

