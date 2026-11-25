
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __fastcall MonsterMove_UnpackDelta(float *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  CDataStore_ReadU32_ApplyValues(&param_3);
  fVar3 = (float)((int)((param_3 >> 0xb) << 0x15) >> 0x15) * _DAT_008029b0;
  fVar4 = (float)((int)param_3 >> 0x16) * _DAT_008029b0;
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  *param_1 = *param_2 - (float)((int)(param_3 << 0x15) >> 0x15) * _DAT_008029b0;
  param_1[1] = fVar2 - fVar3;
  param_1[2] = fVar1 - fVar4;
  return param_1;
}

