
void Vec3TransformNoTrans_mask0xf(undefined8 *param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (((uint)param_3 & 0xf) == 0) {
    fVar3 = *(float *)(param_2 + 1);
    fVar1 = fVar3 * param_3[8];
    fVar2 = fVar3 * param_3[9];
    fVar3 = fVar3 * param_3[10];
    fVar6 = (float)((ulonglong)*param_2 >> 0x20);
    fVar4 = fVar6 * param_3[4];
    fVar5 = fVar6 * param_3[5];
    fVar6 = fVar6 * param_3[6];
    fVar9 = (float)*param_2;
    fVar7 = fVar9 * *param_3;
    fVar8 = fVar9 * param_3[1];
    fVar9 = fVar9 * param_3[2];
  }
  else {
    fVar3 = *(float *)(param_2 + 1);
    fVar1 = (float)*(undefined8 *)(param_3 + 8) * fVar3;
    fVar2 = (float)((ulonglong)*(undefined8 *)(param_3 + 8) >> 0x20) * fVar3;
    fVar3 = (float)*(undefined8 *)(param_3 + 10) * fVar3;
    fVar6 = (float)((ulonglong)*param_2 >> 0x20);
    fVar4 = (float)*(undefined8 *)(param_3 + 4) * fVar6;
    fVar5 = (float)((ulonglong)*(undefined8 *)(param_3 + 4) >> 0x20) * fVar6;
    fVar6 = (float)*(undefined8 *)(param_3 + 6) * fVar6;
    fVar9 = (float)*param_2;
    fVar7 = (float)*(undefined8 *)param_3 * fVar9;
    fVar8 = (float)((ulonglong)*(undefined8 *)param_3 >> 0x20) * fVar9;
    fVar9 = (float)*(undefined8 *)(param_3 + 2) * fVar9;
  }
  *param_1 = CONCAT44(fVar8 + fVar5 + fVar2,fVar7 + fVar4 + fVar1);
  *(float *)(param_1 + 1) = fVar9 + fVar6 + fVar3;
  return;
}

