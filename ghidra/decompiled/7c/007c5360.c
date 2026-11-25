
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: introduced as the function */

undefined4 __thiscall MoveFlag40_DispatchTimeStep(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    uVar2 = *(uint *)(param_1 + 0x40);
    fVar1 = (float)param_2 * _DAT_00801360;
    if (((uVar2 & 0x30) != 0) || (param_3 != 0)) {
      MoveFlag_StoreWrappedAngle1c(fVar1,param_3);
      uVar2 = *(uint *)(param_1 + 0x40);
      if ((uVar2 & 0x2000) == 0) {
        uVar3 = 2;
      }
    }
    if ((uVar2 & 0xc0) != 0) {
      MoveFlag_IntegratePitchClampPi2(fVar1);
      uVar3 = uVar3 | 8;
    }
    if ((*(uint *)(param_1 + 0x40) & 3) != 0) {
      uVar3 = uVar3 | 1;
    }
    if ((*(uint *)(param_1 + 0x40) & 0xc) != 0) {
      uVar3 = uVar3 | 4;
    }
    switch(uVar3) {
    case 1:
    case 4:
    case 5:
    case 0xc:
      MoveBasis_ScaleByRate84(fVar1,param_4);
      return 1;
    case 2:
    case 8:
    case 10:
      return 0;
    case 3:
    case 6:
    case 7:
    case 0xe:
      Movement_StoreArcStepXY(fVar1,param_3,param_4);
      return 1;
    case 9:
    case 0xd:
      Move_ApplyPitchOnly(fVar1,param_4);
      return 1;
    case 0xb:
    case 0xf:
      Move_ApplyTurnPlusPitch(fVar1,param_3,param_4);
    }
    return 1;
  }
  return 0;
}

