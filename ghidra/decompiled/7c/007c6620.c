
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall TaxiArc_WrapYawAndMeasure(int param_1,float *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  Vec3_TransformMat4Copy(param_2);
  Vec3_TransformMat4Copy(param_2);
  fVar2 = param_3 + *(float *)(param_1 + 0x1c);
  if (fVar2 <= _DAT_00cf5d00) {
    if (fVar2 < DAT_007ffd74) {
      fVar2 = fVar2 + _DAT_00cf5d00;
    }
  }
  else {
    fVar2 = fVar2 - _DAT_00cf5d00;
  }
  *(float *)(param_1 + 0x1c) = fVar2;
  fVar2 = param_3 + *(float *)(param_1 + 0x50);
  if (fVar2 <= _DAT_00cf5d00) {
    if (fVar2 < DAT_007ffd74) {
      fVar2 = fVar2 + _DAT_00cf5d00;
    }
  }
  else {
    fVar2 = fVar2 - _DAT_00cf5d00;
  }
  *(float *)(param_1 + 0x50) = fVar2;
  pfVar1 = (float *)(param_1 + 0x5c);
  *(float *)(param_1 + 0x7c) = param_2[10] * *(float *)(param_1 + 0x7c) + param_2[0xe];
  *(float *)(param_1 + 0x80) = param_2[10] * *(float *)(param_1 + 0x80) + param_2[0xe];
  fVar2 = param_2[1];
  fVar3 = *pfVar1;
  fVar4 = param_2[9];
  fVar5 = param_2[5];
  fVar6 = param_2[2];
  fVar7 = *pfVar1;
  fVar8 = param_2[6];
  fVar9 = *(float *)(param_1 + 0x60);
  fVar10 = param_2[10];
  *pfVar1 = *pfVar1 * *param_2 +
            param_2[4] * *(float *)(param_1 + 0x60) + param_2[8] * *(float *)(param_1 + 100);
  *(float *)(param_1 + 0x60) =
       fVar5 * *(float *)(param_1 + 0x60) + fVar4 * *(float *)(param_1 + 100) + fVar2 * fVar3;
  *(float *)(param_1 + 100) = *(float *)(param_1 + 100) * fVar10 + fVar8 * fVar9 + fVar6 * fVar7;
  *(float *)(param_1 + 0x68) = *pfVar1;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x60);
  fVar2 = SQRT(*(float *)(param_1 + 0x6c) * *(float *)(param_1 + 0x6c) +
               *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x68));
  if (_DAT_008029d4 <= ABS(fVar2)) {
    fVar2 = _DAT_007ff9d8 / fVar2;
    *(float *)(param_1 + 0x68) = fVar2 * *(float *)(param_1 + 0x68);
    *(float *)(param_1 + 0x6c) = fVar2 * *(float *)(param_1 + 0x6c);
  }
  if ((*(int *)(param_1 + 0xa4) != 0) && ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) == 0)) {
    TaxiArc_LengthOfTransformedPts(param_2,param_3);
  }
  return;
}

