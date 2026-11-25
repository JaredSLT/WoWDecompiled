
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
Vec2Cubic_DAT_008777d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = param_6 * param_6;
  fVar5 = param_6 * fVar4;
  fVar1 = param_6 * _DAT_008777f0 + _DAT_00877800 + fVar4 * _DAT_008777e0 + fVar5 * _DAT_008777d0;
  fVar2 = param_6 * fRam008777f4 + fRam00877804 + fVar4 * fRam008777e4 + fVar5 * fRam008777d4;
  fVar3 = param_6 * fRam008777f8 + fRam00877808 + fVar4 * fRam008777e8 + fVar5 * fRam008777d8;
  fVar4 = param_6 * fRam008777fc + fRam0087780c + fVar4 * fRam008777ec + fVar5 * fRam008777dc;
  *param_1 = CONCAT44((float)((ulonglong)*param_2 >> 0x20) * fVar1 +
                      (float)((ulonglong)*param_4 >> 0x20) * fVar3 +
                      (float)((ulonglong)*param_3 >> 0x20) * fVar2 +
                      (float)((ulonglong)*param_5 >> 0x20) * fVar4,
                      (float)*param_2 * fVar1 + (float)*param_4 * fVar3 +
                      (float)*param_3 * fVar2 + (float)*param_5 * fVar4);
  return param_1;
}

