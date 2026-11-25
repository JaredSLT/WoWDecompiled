
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
Vec3Cubic_DAT_008777d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = param_6 * param_6;
  fVar8 = param_6 * fVar7;
  fVar3 = param_6 * _DAT_008777f0 + _DAT_00877800 + fVar7 * _DAT_008777e0 + fVar8 * _DAT_008777d0;
  fVar4 = param_6 * fRam008777f4 + fRam00877804 + fVar7 * fRam008777e4 + fVar8 * fRam008777d4;
  fVar5 = param_6 * fRam008777f8 + fRam00877808 + fVar7 * fRam008777e8 + fVar8 * fRam008777d8;
  fVar6 = param_6 * fRam008777fc + fRam0087780c + fVar7 * fRam008777ec + fVar8 * fRam008777dc;
  fVar7 = *(float *)(param_2 + 1);
  fVar8 = *(float *)(param_3 + 1);
  fVar1 = *(float *)(param_4 + 1);
  fVar2 = *(float *)(param_5 + 1);
  *param_1 = CONCAT44((float)((ulonglong)*param_2 >> 0x20) * fVar3 +
                      (float)((ulonglong)*param_3 >> 0x20) * fVar4 +
                      (float)((ulonglong)*param_4 >> 0x20) * fVar5 +
                      (float)((ulonglong)*param_5 >> 0x20) * fVar6,
                      (float)*param_2 * fVar3 + (float)*param_3 * fVar4 + (float)*param_4 * fVar5 +
                      (float)*param_5 * fVar6);
  *(float *)(param_1 + 1) = fVar7 * fVar3 + fVar8 * fVar4 + fVar1 * fVar5 + fVar2 * fVar6;
  return param_1;
}

