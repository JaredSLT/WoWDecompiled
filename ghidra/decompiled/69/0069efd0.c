
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FogRecord_LerpTwoTriples(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  uint uVar4;
  
  *param_1 = (*param_2 - *param_1) * param_3 + *param_1;
  param_1[1] = (param_2[1] - param_1[1]) * param_3 + param_1[1];
  fVar1 = param_2[2];
  uVar4 = (uint)(param_3 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe & 0xff;
  if (uVar4 != 0) {
    if (uVar4 == 0xff) {
      param_1[2] = (float)(((uint)param_1[2] ^ (uint)fVar1) & 0xffffff ^ (uint)param_1[2]);
      return;
    }
    fVar2 = param_1[2];
    bVar3 = (byte)((uint)fVar2 >> 8);
    param_3._2_1_ = (byte)((uint)fVar2 >> 0x10);
    param_1[2] = (float)((uint)CONCAT21(CONCAT11((char)((((uint)fVar1 >> 0x10 & 0xff) -
                                                        (uint)param_3._2_1_) * uVar4 >> 8) +
                                                 param_3._2_1_,
                                                 (char)((((uint)fVar1 >> 8 & 0xff) - (uint)bVar3) *
                                                        uVar4 >> 8) + bVar3),
                                        (char)((((uint)fVar1 & 0xff) - ((uint)fVar2 & 0xff)) * uVar4
                                              >> 8) + SUB41(fVar2,0)) | (uint)fVar2 & 0xff000000);
  }
  return;
}

