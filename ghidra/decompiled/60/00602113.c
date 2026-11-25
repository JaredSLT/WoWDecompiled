
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __fastcall SubtractPackedDeltaScaledByDat8029b0(char *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *in_EAX;
  float *pfVar5;
  char in_CF;
  byte bVar6;
  
  *param_1 = (*param_1 + -0x60) - in_CF;
  bVar6 = (byte)((uint)param_1 >> 8);
  pfVar5 = (float *)CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 + bVar6);
  *in_EAX = (*in_EAX - (int)&stack0x00000000) - (uint)CARRY1((byte)param_1,bVar6);
  CDataStore_ReadU32_ApplyValues(&param_3);
  fVar3 = (float)((int)((param_3 >> 0xb) << 0x15) >> 0x15) * _DAT_008029b0;
  fVar4 = (float)((int)param_3 >> 0x16) * _DAT_008029b0;
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  *pfVar5 = *param_2 - (float)((int)(param_3 << 0x15) >> 0x15) * _DAT_008029b0;
  pfVar5[1] = fVar2 - fVar3;
  pfVar5[2] = fVar1 - fVar4;
  return pfVar5;
}

