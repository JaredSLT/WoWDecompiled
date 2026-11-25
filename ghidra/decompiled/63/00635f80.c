
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: size stated next to this address */

undefined4 __thiscall Movement_LandProbeAfterFall(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  undefined1 local_58 [40];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  
  uVar4 = TheTruncateItCalls();
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  local_30 = 0;
  local_2c = 0;
  FallIntegration_CopyOutFourteen(local_58);
  MoveBasis_OrientZero78StoreA0(0);
  fVar7 = (float10)MoveLimit_EaseCapOrShift7cFromField18(uVar4);
  local_20 = *(undefined4 *)(param_1 + 0x68);
  local_1c = *(undefined4 *)(param_1 + 0x6c);
  uVar6 = 0;
  local_18 = (float)-fVar7;
  if (uVar4 != 0) {
    do {
      if ((*(uint *)(param_1 + 0x40) & 0x2000) == 0) break;
      iVar5 = FallIntegration(0,uVar4 - uVar6,local_20,local_1c,local_18,0);
      uVar6 = uVar6 + iVar5;
    } while (uVar6 < uVar4);
  }
  FallIntegration_StoreFourteen(local_58);
  fVar1 = *(float *)(param_1 + 0x10) - *param_3;
  fVar2 = *(float *)(param_1 + 0x14) - param_3[1];
  fVar3 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  if ((*(float *)(param_1 + 0xb0) <= fVar3) &&
     (fVar3 = _DAT_007ff9d8 / fVar3,
     _DAT_0080e01c < fVar1 * fVar3 * *param_2 + param_2[1] * fVar3 * fVar2)) {
    return 1;
  }
  return 0;
}

