
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
Vec2Cubic_DAT_00877790(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = param_6 * param_6;
  fVar5 = param_6 * fVar4;
  fVar1 = param_6 * _DAT_008777b0 + _DAT_008777c0 + fVar4 * _DAT_008777a0 + fVar5 * _DAT_00877790;
  fVar2 = param_6 * fRam008777b4 + fVar4 * fRam008777a4 + fVar5 * fRam00877794;
  fVar3 = param_6 * fRam008777b8 + fVar4 * fRam008777a8 + fVar5 * fRam00877798;
  fVar4 = param_6 * fRam008777bc + fVar4 * fRam008777ac + fVar5 * fRam0087779c;
  *param_1 = CONCAT44((float)((ulonglong)*param_2 >> 0x20) * fVar1 +
                      (float)((ulonglong)*param_4 >> 0x20) * fVar3 +
                      (float)((ulonglong)*param_3 >> 0x20) * fVar2 +
                      (float)((ulonglong)*param_5 >> 0x20) * fVar4,
                      (float)*param_2 * fVar1 + (float)*param_4 * fVar3 +
                      (float)*param_3 * fVar2 + (float)*param_5 * fVar4);
  return param_1;
}

