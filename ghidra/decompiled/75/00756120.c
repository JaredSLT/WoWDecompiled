
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
Vec2Array_ProjectiveDivW_Rcpps_TailStore1(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,float *param_5,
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
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar18;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  
  puVar10 = param_1;
  if (param_6 < 4) {
    for (; param_6 != 0; param_6 = param_6 + -1) {
      uVar25 = SseVec2_ProjectiveDivW_Store1(puVar10,param_3,param_5);
      param_5 = (float *)((ulonglong)uVar25 >> 0x20);
      param_3 = (undefined8 *)((int)param_3 + param_4);
      puVar10 = (undefined8 *)((int)uVar25 + param_2);
    }
  }
  else {
    fVar1 = *param_5;
    fVar2 = param_5[1];
    fVar3 = param_5[3];
    fVar4 = param_5[4];
    fVar5 = param_5[5];
    fVar6 = param_5[7];
    fVar7 = param_5[0xc];
    fVar8 = param_5[0xd];
    fVar9 = param_5[0xf];
    while( true ) {
      for (; 3 < param_6; param_6 = param_6 + -4) {
        fVar11 = (float)*param_3;
        fVar12 = (float)((ulonglong)*param_3 >> 0x20);
        fVar13 = (float)*(undefined8 *)(param_4 + (int)param_3);
        fVar14 = (float)((ulonglong)*(undefined8 *)(param_4 + (int)param_3) >> 0x20);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        fVar19 = (float)*(undefined8 *)(param_4 + (int)param_3);
        fVar21 = (float)((ulonglong)*(undefined8 *)(param_4 + (int)param_3) >> 0x20);
        fVar18 = (float)((ulonglong)*param_3 >> 0x20);
        fVar15 = (float)*param_3;
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        auVar16._0_4_ = fVar12 * fVar4;
        auVar16._4_4_ = fVar14 * fVar4;
        auVar16._8_4_ = fVar18 * fVar4;
        auVar16._12_4_ = fVar21 * fVar4;
        fVar20 = fVar11 * fVar3 + fVar12 * fVar6 + fVar9;
        fVar22 = fVar13 * fVar3 + fVar14 * fVar6 + fVar9;
        fVar23 = fVar15 * fVar3 + fVar18 * fVar6 + fVar9;
        fVar24 = fVar19 * fVar3 + fVar21 * fVar6 + fVar9;
        auVar17._4_4_ = fVar22;
        auVar17._0_4_ = fVar20;
        auVar17._8_4_ = fVar23;
        auVar17._12_4_ = fVar24;
        auVar17 = rcpps(auVar16,auVar17);
        fVar20 = auVar17._0_4_ * (_DAT_00877b40 - fVar20 * auVar17._0_4_);
        fVar22 = auVar17._4_4_ * (fRam00877b44 - fVar22 * auVar17._4_4_);
        fVar23 = auVar17._8_4_ * (fRam00877b48 - fVar23 * auVar17._8_4_);
        fVar24 = auVar17._12_4_ * (fRam00877b4c - fVar24 * auVar17._12_4_);
        *puVar10 = CONCAT44((fVar11 * fVar2 + fVar12 * fVar5 + fVar8) * fVar20,
                            (fVar11 * fVar1 + auVar16._0_4_ + fVar7) * fVar20);
        *(ulonglong *)(param_2 + (int)puVar10) =
             CONCAT44((fVar13 * fVar2 + fVar14 * fVar5 + fVar8) * fVar22,
                      (fVar13 * fVar1 + auVar16._4_4_ + fVar7) * fVar22);
        puVar10 = (undefined8 *)((int)puVar10 + param_2 * 2);
        *puVar10 = CONCAT44((fVar15 * fVar2 + fVar18 * fVar5 + fVar8) * fVar23,
                            (fVar15 * fVar1 + auVar16._8_4_ + fVar7) * fVar23);
        *(ulonglong *)(param_2 + (int)puVar10) =
             CONCAT44((fVar19 * fVar2 + fVar21 * fVar5 + fVar8) * fVar24,
                      (fVar19 * fVar1 + auVar16._12_4_ + fVar7) * fVar24);
        puVar10 = (undefined8 *)((int)puVar10 + param_2 * 2);
      }
      if (param_6 == 0) break;
      param_3 = (undefined8 *)((int)param_3 + param_4 * (param_6 + -4));
      puVar10 = (undefined8 *)((int)puVar10 + param_2 * (param_6 + -4));
      param_6 = 4;
    }
  }
  return param_1;
}

