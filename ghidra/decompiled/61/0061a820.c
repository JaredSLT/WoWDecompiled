
void __thiscall
Movement_ApplyFlagChanges(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,int param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_10 [12];
  
  if ((((param_3 == 0) && (*(int *)(param_1 + 0xa4) != 0)) &&
      (uVar1 = *(uint *)(*(int *)(param_1 + 0xa4) + 0x18), (uVar1 & 4) == 0)) &&
     (((*(byte *)(param_1 + 0x40) & 3) != 0 && ((uVar1 & 1) != 0)))) {
    Movement_ClearForwardBackBits();
    Movement_C_WritePos10IfBeyondLimit(*(int *)(param_1 + 0xa4) + 0x58);
    puVar2 = *(undefined4 **)(param_1 + 0xa4);
    uVar1 = puVar2[6];
    if ((uVar1 & 0x40000) == 0) {
      if ((uVar1 & 0x20000) == 0) {
        if ((uVar1 & 0x10000) != 0) goto LAB_0061a8d3;
      }
      else {
        piVar3 = (int *)TheTypedLookup(*puVar2,puVar2[1],0xbdd);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x14))(local_10);
LAB_0061a8d3:
          fVar5 = (float10)Facing_Atan2FromPoints();
          *(float *)(param_1 + 0x1c) = (float)fVar5;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1c) = puVar2[5];
    }
    Unit_C_Send2c9ProgressThenDropSpline(param_2);
    Unit_C_SendOpcode199OrMoveFanIn(param_2,0xb7,0,0,0);
  }
  else {
    iVar4 = *(int *)(param_1 + 0xa4);
    if ((iVar4 != 0) && ((*(byte *)(iVar4 + 0x18) & 4) != 0)) {
      Movement_C_WritePos10IfBeyondLimit(iVar4 + 0x58);
      Unit_C_Send2c9ProgressThenDropSpline(param_2);
    }
  }
  if ((((*(uint *)(param_1 + 0x40) & 0x2000) != 0) || ((param_4 & 0x2000) == 0)) ||
     (iVar4 = Unit_C_FallGapPitchOrSendC9(param_2,param_4,param_5), iVar4 == 0)) {
    if ((((param_6 == 0) ||
         (piVar3 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar3 != DAT_00c4da98)) ||
        (piVar3[1] != DAT_00c4da9c)) ||
       ((*(int *)(param_1 + 0xa4) != 0 && ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) == 0))))
    {
      if (((((*(uint *)(param_1 + 0x40) ^ param_4) & 0xf) == 0) ||
          ((piVar3 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar3 != DAT_00c4da98 ||
           (piVar3[1] != DAT_00c4da9c)))) ||
         ((*(int *)(param_1 + 0xa4) != 0 && ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) == 0))
         )) goto LAB_0061a9eb;
      uVar8 = 0;
      uVar7 = 0;
      uVar6 = Movement_OpcodeForFlagDelta(param_4,param_5);
    }
    else {
      uVar8 = 0;
      uVar7 = 0;
      uVar6 = 0xee;
    }
    Unit_C_SendMoveStoreC70ThenFanIn(param_2,uVar6,uVar7,uVar8);
  }
LAB_0061a9eb:
  if ((((*(uint *)(param_1 + 0x40) & 0x2000) != 0) && ((param_4 & 0x2000) == 0)) ||
     (((*(uint *)(param_1 + 0x40) & 0x4000) != 0 && ((param_4 & 0x4000) == 0)))) {
    Unit_C_PlayAnim28IfAliveFlag4000();
  }
  if (((((*(uint *)(param_1 + 0x40) & 0x200000) == 0) && ((param_4 & 0x200000) != 0)) &&
      (piVar3 = *(int **)(*(int *)(param_1 + 0x15c) + 8), *piVar3 == DAT_00c4da98)) &&
     ((piVar3[1] == DAT_00c4da9c &&
      ((*(int *)(param_1 + 0xa4) == 0 || ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) != 0)))))
     ) {
    Unit_C_SendOpcode199OrMoveFanIn(param_2,0xcb,1,0,0);
  }
  return;
}

