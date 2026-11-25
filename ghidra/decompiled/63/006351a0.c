
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: Walk-slide */

undefined4 __thiscall
WalkSlide(int param_1,float param_2,float *param_3,float *param_4,undefined4 *param_5,
         undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined1 local_90 [112];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  pfVar4 = param_4;
  *param_8 = 0;
  *param_7 = 0;
  param_4 = (float *)*param_4;
  if (_DAT_008029d4 <= ABS((float)param_4)) {
    local_c = 9.80909e-45;
    do {
      Movement_StoreUnitZVec4();
      pfVar3 = param_3;
      local_c = (float)((int)local_c + -1);
    } while (local_c != 0.0);
    local_18 = _DAT_007ff9d8 / (float)param_4;
    local_20 = local_18 * *param_3;
    local_1c = local_18 * param_3[1];
    local_18 = local_18 * param_3[2];
    iVar5 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_20,param_4,&local_8,local_90,&param_3,pfVar4,0);
    if (iVar5 == 0) {
      *pfVar3 = 0.0;
      pfVar3[1] = 0.0;
      pfVar3[2] = 0.0;
      return 2;
    }
    if (local_8 != DAT_00c4e530) {
      local_c = *pfVar4;
      local_14 = local_20 * local_c;
      local_10 = local_1c * local_c;
      *pfVar3 = local_14;
      local_c = local_c * local_18;
      pfVar3[1] = local_10;
      pfVar3[2] = local_c;
      iVar5 = Collide_TrueWhenBehindSteepZero(local_8,pfVar3);
      pfVar3 = param_3;
      fVar2 = DAT_007ffd74;
      if (iVar5 != 0) {
        *param_7 = 1;
        iVar5 = WalkSlide_AnyStrideZNearAlt();
        if (iVar5 == 0) {
          *param_6 = 0;
          param_6[1] = 0;
          return 1;
        }
        uVar1 = *(undefined4 *)(DAT_00c4e544 + 4 + local_8 * 8);
        *param_6 = *(undefined4 *)(DAT_00c4e544 + local_8 * 8);
        param_6[1] = uVar1;
        return 1;
      }
      *param_6 = 0;
      param_6[1] = 0;
      if (fVar2 < local_18) {
        fVar7 = (float10)WalkSlide_ScaledFallSpeed();
        if ((((float10)DAT_007ffd74 <= fVar7 - (float10)param_2) &&
            ((float10)*pfVar4 <= (fVar7 - (float10)param_2) * (float10)*(float *)(param_1 + 0x84)))
           && (iVar5 = WalkSlide_AnyStrideZNearUnit(), iVar5 != 0)) {
          *param_8 = 1;
          return 1;
        }
      }
      puVar6 = (undefined4 *)
               Collide_ProjectSlopeSlideXY(&local_10,&local_20,*pfVar4,param_4,local_8,local_90,pfVar3);
      *param_5 = *puVar6;
      param_5[1] = puVar6[1];
      return 1;
    }
  }
  *param_6 = 0;
  param_6[1] = 0;
  return 0;
}

