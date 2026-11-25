
void Vec3TransformPerspDiv_mask0xf(undefined8 *param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar1 = (float)*param_2;
  fVar3 = (float)((ulonglong)*param_2 >> 0x20);
  fVar9 = *(float *)(param_2 + 1);
  if (((uint)param_3 & 0xf) == 0) {
    fVar13 = param_3[8] * fVar9 + param_3[0xc];
    fVar14 = param_3[9] * fVar9 + param_3[0xd];
    fVar15 = param_3[10] * fVar9 + param_3[0xe];
    fVar16 = param_3[0xb] * fVar9 + param_3[0xf];
    fVar10 = param_3[4];
    fVar11 = param_3[5];
    fVar9 = param_3[6];
    fVar12 = param_3[7];
    fVar2 = *param_3;
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    fVar6 = param_3[3];
  }
  else {
    fVar13 = (float)*(undefined8 *)(param_3 + 8) * fVar9 + (float)*(undefined8 *)(param_3 + 0xc);
    fVar14 = (float)((ulonglong)*(undefined8 *)(param_3 + 8) >> 0x20) * fVar9 +
             (float)((ulonglong)*(undefined8 *)(param_3 + 0xc) >> 0x20);
    fVar15 = (float)*(undefined8 *)(param_3 + 10) * fVar9 + (float)*(undefined8 *)(param_3 + 0xe);
    fVar16 = (float)((ulonglong)*(undefined8 *)(param_3 + 10) >> 0x20) * fVar9 +
             (float)((ulonglong)*(undefined8 *)(param_3 + 0xe) >> 0x20);
    fVar10 = (float)*(undefined8 *)(param_3 + 4);
    fVar11 = (float)((ulonglong)*(undefined8 *)(param_3 + 4) >> 0x20);
    fVar9 = (float)*(undefined8 *)(param_3 + 6);
    fVar12 = (float)((ulonglong)*(undefined8 *)(param_3 + 6) >> 0x20);
    fVar2 = (float)*(undefined8 *)param_3;
    fVar4 = (float)((ulonglong)*(undefined8 *)param_3 >> 0x20);
    fVar5 = (float)*(undefined8 *)(param_3 + 2);
    fVar6 = (float)((ulonglong)*(undefined8 *)(param_3 + 2) >> 0x20);
  }
  auVar7._4_4_ = fVar1;
  auVar7._0_4_ = fVar1;
  auVar7._8_4_ = fVar1;
  auVar7._12_4_ = fVar1;
  fVar13 = fVar2 * fVar1 + fVar10 * fVar3 + fVar13;
  fVar14 = fVar4 * fVar1 + fVar11 * fVar3 + fVar14;
  fVar15 = fVar5 * fVar1 + fVar9 * fVar3 + fVar15;
  fVar16 = fVar6 * fVar1 + fVar12 * fVar3 + fVar16;
  auVar8._4_4_ = fVar14;
  auVar8._0_4_ = fVar13;
  auVar8._8_4_ = fVar15;
  auVar8._12_4_ = fVar16;
  auVar8 = rcpps(auVar7,auVar8);
  fVar9 = auVar8._12_4_;
  fVar9 = (fVar9 + fVar9) - fVar9 * fVar16 * fVar9;
  *param_1 = CONCAT44(fVar14 * fVar9,fVar13 * fVar9);
  *(float *)(param_1 + 1) = fVar15 * fVar9;
  return;
}

