
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
NdcCornerLerp_AddStoredVec3IfInRange(int param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = (param_2 - *(float *)(param_1 + 0x394)) /
          (*(float *)(param_1 + 0x39c) - *(float *)(param_1 + 0x394));
  fVar3 = (param_3 - *(float *)(param_1 + 0x390)) /
          (*(float *)(param_1 + 0x398) - *(float *)(param_1 + 0x390));
  if ((((DAT_007ffd74 <= fVar2) && (DAT_007ffd74 <= fVar3)) && (fVar2 <= _DAT_007ff9d8)) &&
     (fVar3 <= _DAT_007ff9d8)) {
    NdcCornerLerp_TwoVec3OrError57(fVar2,fVar3);
    iVar1 = *(int *)(param_1 + 0x65b8);
    fVar2 = *(float *)(iVar1 + 8);
    fVar3 = *(float *)(iVar1 + 0xc);
    fVar4 = *(float *)(iVar1 + 0x10);
    *param_4 = fVar2 + *param_4;
    param_4[1] = fVar3 + param_4[1];
    param_4[2] = fVar4 + param_4[2];
    *param_5 = fVar2 + *param_5;
    param_5[1] = fVar3 + param_5[1];
    param_5[2] = fVar4 + param_5[2];
    return 1;
  }
  return 0;
}

