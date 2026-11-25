
float10 Mat4Determinant_align16(undefined8 *param_1)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar15;
  float fVar16;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar14;
  undefined8 uVar17;
  
  if (((uint)param_1 & 0xf) == 0) {
    uVar19 = *param_1;
    uVar20 = param_1[1];
    uVar8 = param_1[2];
    uVar11 = param_1[3];
    uVar14 = param_1[4];
    uVar17 = param_1[5];
    uVar2 = param_1[6];
    uVar5 = param_1[7];
  }
  else {
    uVar8 = param_1[2];
    uVar19 = *param_1;
    uVar11 = param_1[3];
    uVar20 = param_1[1];
    uVar14 = param_1[4];
    uVar2 = param_1[6];
    uVar17 = param_1[5];
    uVar5 = param_1[7];
  }
  fVar13 = (float)uVar14;
  fVar15 = (float)((ulonglong)uVar14 >> 0x20);
  fVar16 = (float)uVar17;
  fVar18 = (float)((ulonglong)uVar17 >> 0x20);
  fVar7 = (float)uVar8;
  fVar9 = (float)((ulonglong)uVar8 >> 0x20);
  fVar10 = (float)uVar11;
  fVar12 = (float)((ulonglong)uVar11 >> 0x20);
  fVar1 = (float)uVar2;
  fVar3 = (float)((ulonglong)uVar2 >> 0x20);
  fVar4 = (float)uVar5;
  fVar6 = (float)((ulonglong)uVar5 >> 0x20);
  return (float10)(((fVar9 * (fVar6 * fVar16 - fVar4 * fVar18) +
                     (fVar18 * fVar3 - fVar15 * fVar6) * fVar10 +
                    fVar12 * (fVar4 * fVar15 - fVar3 * fVar16)) * (float)uVar19 +
                   (fVar12 * (fVar3 * fVar13 - fVar1 * fVar15) +
                    (fVar15 * fVar6 - fVar18 * fVar3) * fVar7 +
                   fVar9 * (fVar1 * fVar18 - fVar6 * fVar13)) * (float)uVar20) -
                  ((fVar10 * (fVar1 * fVar18 - fVar6 * fVar13) +
                    (fVar13 * fVar4 - fVar16 * fVar1) * fVar12 +
                   fVar7 * (fVar6 * fVar16 - fVar4 * fVar18)) * (float)((ulonglong)uVar19 >> 0x20) +
                  (fVar7 * (fVar4 * fVar15 - fVar3 * fVar16) +
                   (fVar16 * fVar1 - fVar13 * fVar4) * fVar9 +
                  fVar10 * (fVar3 * fVar13 - fVar1 * fVar15)) * (float)((ulonglong)uVar20 >> 0x20)))
  ;
}

