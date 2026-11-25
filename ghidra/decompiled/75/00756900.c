
undefined8 *
Vec3Array_LinearMat34_StoreXYZ_TailLowZ(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,float *param_5,
            int param_6)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  
  puVar14 = param_1;
  if (param_6 < 4) {
    for (; param_6 != 0; param_6 = param_6 + -1) {
      uVar23 = SseVec3_LinearMat34_StoreLowZ(puVar14,param_3,param_5);
      param_5 = (float *)((ulonglong)uVar23 >> 0x20);
      param_3 = (undefined8 *)((int)param_3 + param_4);
      puVar14 = (undefined8 *)((int)uVar23 + param_2);
    }
  }
  else {
    fVar1 = *param_5;
    fVar2 = param_5[1];
    fVar3 = param_5[2];
    fVar4 = param_5[4];
    fVar5 = param_5[5];
    fVar6 = param_5[6];
    fVar7 = param_5[8];
    fVar8 = param_5[9];
    fVar9 = param_5[10];
    while( true ) {
      for (; 3 < param_6; param_6 = param_6 + -4) {
        fVar15 = (float)*param_3;
        fVar16 = (float)((ulonglong)*param_3 >> 0x20);
        fVar17 = (float)*(undefined8 *)(param_4 + (int)param_3);
        fVar18 = (float)((ulonglong)*(undefined8 *)(param_4 + (int)param_3) >> 0x20);
        fVar10 = *(float *)(param_3 + 1);
        fVar11 = *(float *)(param_4 + 8 + (int)param_3);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        fVar19 = (float)*param_3;
        fVar20 = (float)((ulonglong)*param_3 >> 0x20);
        fVar21 = (float)*(undefined8 *)(param_4 + (int)param_3);
        fVar22 = (float)((ulonglong)*(undefined8 *)(param_4 + (int)param_3) >> 0x20);
        fVar12 = *(float *)(param_3 + 1);
        fVar13 = *(float *)(param_4 + 8 + (int)param_3);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *puVar14 = CONCAT44(fVar15 * fVar2 + fVar16 * fVar5 + fVar10 * fVar8,
                            fVar15 * fVar1 + fVar16 * fVar4 + fVar10 * fVar7);
        *(float *)(puVar14 + 1) = fVar15 * fVar3 + fVar16 * fVar6 + fVar10 * fVar9;
        *(ulonglong *)(param_2 + (int)puVar14) =
             CONCAT44(fVar17 * fVar2 + fVar18 * fVar5 + fVar11 * fVar8,
                      fVar17 * fVar1 + fVar18 * fVar4 + fVar11 * fVar7);
        *(float *)(param_2 + 8 + (int)puVar14) = fVar17 * fVar3 + fVar18 * fVar6 + fVar11 * fVar9;
        puVar14 = (undefined8 *)((int)puVar14 + param_2 * 2);
        *puVar14 = CONCAT44(fVar19 * fVar2 + fVar20 * fVar5 + fVar12 * fVar8,
                            fVar19 * fVar1 + fVar20 * fVar4 + fVar12 * fVar7);
        *(float *)(puVar14 + 1) = fVar19 * fVar3 + fVar20 * fVar6 + fVar12 * fVar9;
        *(ulonglong *)(param_2 + (int)puVar14) =
             CONCAT44(fVar21 * fVar2 + fVar22 * fVar5 + fVar13 * fVar8,
                      fVar21 * fVar1 + fVar22 * fVar4 + fVar13 * fVar7);
        *(float *)(param_2 + 8 + (int)puVar14) = fVar21 * fVar3 + fVar22 * fVar6 + fVar13 * fVar9;
        puVar14 = (undefined8 *)((int)puVar14 + param_2 * 2);
      }
      if (param_6 == 0) break;
      param_3 = (undefined8 *)((int)param_3 + param_4 * (param_6 + -4));
      puVar14 = (undefined8 *)((int)puVar14 + param_2 * (param_6 + -4));
      param_6 = 4;
    }
  }
  return param_1;
}

