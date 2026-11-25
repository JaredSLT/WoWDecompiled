
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: Fall */

int __thiscall Fall(int param_1,undefined4 param_2,int param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  if ((*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x3c) != 0) &&
     (iVar3 = Movement_C_173b0IfFieldC(), iVar3 != 0)) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  fVar4 = (float10)MoveLimit_EaseCapOrShift7cFromField18(*(int *)(param_1 + 0x78) + param_3);
  fVar2 = param_4 * *param_5;
  param_4 = param_4 * param_5[1];
  fVar1 = (float)-fVar4;
  if ((float10)_DAT_008029d4 <=
      ABS(SQRT((float10)fVar2 * (float10)fVar2 +
               (float10)param_4 * (float10)param_4 + -fVar4 * (float10)fVar1))) {
    if (DAT_00c4e530 == 0) {
      *(float *)(param_1 + 0x10) = fVar2 + *(float *)(param_1 + 0x10);
      *(float *)(param_1 + 0x14) = param_4 + *(float *)(param_1 + 0x14);
      *(float *)(param_1 + 0x18) = fVar1 + *(float *)(param_1 + 0x18);
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + param_3;
      TheLandTest();
    }
    else {
      param_3 = FallIntegration(param_2,param_3,fVar2,param_4,fVar1,1);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
    return param_3;
  }
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + param_3;
  return param_3;
}

