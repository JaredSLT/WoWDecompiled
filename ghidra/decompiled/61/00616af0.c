
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Movement_C_SplineStepOrSnapPos(int param_1,undefined4 param_2,uint param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  undefined4 uStack_8;
  
  iVar4 = MoveSpline_SampleFacingDelta(param_2,param_4);
  if (iVar4 == 0) {
    return 0;
  }
  if (((*(uint *)(param_1 + 0x40) & 0x200f) != 0) &&
     ((*(uint *)(*(int *)(param_1 + 0xa4) + 0x18) & 0x200) == 0)) {
    local_18 = *(float *)(param_1 + 0x44) + *param_4;
    local_c = param_3;
    uStack_8 = 0;
    local_14 = *(float *)(param_1 + 0x48) + param_4[1];
    local_10 = *(float *)(param_1 + 0x4c) + param_4[2];
    pfVar1 = (float *)(param_1 + 0x10);
    fVar2 = local_14 - *(float *)(param_1 + 0x14);
    fVar2 = (local_18 - *pfVar1) * (local_18 - *pfVar1) + fVar2 * fVar2;
    fVar3 = fVar2 / ((float)param_3 * _DAT_00801360 * (float)param_3 * _DAT_00801360);
    if ((fVar3 < _DAT_0080c734 == (fVar3 == _DAT_0080c734)) ||
       (fVar2 < _DAT_0080c5bc == (fVar2 == _DAT_0080c5bc))) {
      *pfVar1 = local_18;
      *(float *)(param_1 + 0x14) = local_14;
      *(float *)(param_1 + 0x18) = local_10;
      if ((*(uint *)(param_1 + 0x40) & 0x2000) != 0) {
        fVar5 = (float10)MoveLimit_EaseCapPlusField18(*(undefined4 *)(param_1 + 0x78));
        *(float *)(param_1 + 0x7c) = (float)fVar5;
      }
      Movement_TransformPointOrCopy(&local_18,pfVar1);
      RetPop4_32(&local_18);
      return 0;
    }
  }
  return 1;
}

