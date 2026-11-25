
float * Vec2Array_AffineMat44_Store4_TailStore2(float *param_1,int param_2,undefined8 *param_3,int param_4,float *param_5,
                    int param_6)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  
  pfVar14 = param_1;
  if (param_6 < 4) {
    for (; param_6 != 0; param_6 = param_6 + -1) {
      uVar23 = SseVec2_AffineMat_Store2(pfVar14,param_3,param_5);
      param_5 = (float *)((ulonglong)uVar23 >> 0x20);
      param_3 = (undefined8 *)((int)param_3 + param_4);
      pfVar14 = (float *)((int)uVar23 + param_2);
    }
  }
  else {
    fVar2 = *param_5;
    fVar3 = param_5[1];
    fVar4 = param_5[2];
    fVar5 = param_5[3];
    fVar6 = param_5[4];
    fVar7 = param_5[5];
    fVar8 = param_5[6];
    fVar9 = param_5[7];
    fVar10 = param_5[0xc];
    fVar11 = param_5[0xd];
    fVar12 = param_5[0xe];
    fVar13 = param_5[0xf];
    while( true ) {
      for (; 3 < param_6; param_6 = param_6 + -4) {
        fVar15 = (float)*param_3;
        fVar16 = (float)((ulonglong)*param_3 >> 0x20);
        fVar17 = (float)*(undefined8 *)(param_4 + (int)param_3);
        fVar18 = (float)((ulonglong)*(undefined8 *)(param_4 + (int)param_3) >> 0x20);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        fVar19 = (float)*param_3;
        fVar20 = (float)((ulonglong)*param_3 >> 0x20);
        fVar21 = (float)*(undefined8 *)(param_4 + (int)param_3);
        fVar22 = (float)((ulonglong)*(undefined8 *)(param_4 + (int)param_3) >> 0x20);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *pfVar14 = fVar15 * fVar2 + fVar16 * fVar6 + fVar10;
        pfVar14[1] = fVar15 * fVar3 + fVar16 * fVar7 + fVar11;
        pfVar14[2] = fVar15 * fVar4 + fVar16 * fVar8 + fVar12;
        pfVar14[3] = fVar15 * fVar5 + fVar16 * fVar9 + fVar13;
        pfVar1 = (float *)(param_2 + (int)pfVar14);
        *pfVar1 = fVar17 * fVar2 + fVar18 * fVar6 + fVar10;
        pfVar1[1] = fVar17 * fVar3 + fVar18 * fVar7 + fVar11;
        pfVar1[2] = fVar17 * fVar4 + fVar18 * fVar8 + fVar12;
        pfVar1[3] = fVar17 * fVar5 + fVar18 * fVar9 + fVar13;
        pfVar14 = (float *)((int)pfVar14 + param_2 * 2);
        *pfVar14 = fVar19 * fVar2 + fVar20 * fVar6 + fVar10;
        pfVar14[1] = fVar19 * fVar3 + fVar20 * fVar7 + fVar11;
        pfVar14[2] = fVar19 * fVar4 + fVar20 * fVar8 + fVar12;
        pfVar14[3] = fVar19 * fVar5 + fVar20 * fVar9 + fVar13;
        pfVar1 = (float *)(param_2 + (int)pfVar14);
        *pfVar1 = fVar21 * fVar2 + fVar22 * fVar6 + fVar10;
        pfVar1[1] = fVar21 * fVar3 + fVar22 * fVar7 + fVar11;
        pfVar1[2] = fVar21 * fVar4 + fVar22 * fVar8 + fVar12;
        pfVar1[3] = fVar21 * fVar5 + fVar22 * fVar9 + fVar13;
        pfVar14 = (float *)((int)pfVar14 + param_2 * 2);
      }
      if (param_6 == 0) break;
      param_3 = (undefined8 *)((int)param_3 + param_4 * (param_6 + -4));
      pfVar14 = (float *)((int)pfVar14 + param_2 * (param_6 + -4));
      param_6 = 4;
    }
  }
  return param_1;
}

