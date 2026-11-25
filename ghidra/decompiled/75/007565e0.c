
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
Vec3TransformCoordArray_Rcpps_DAT_00877b80(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,float *param_5,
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar29;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  
  puVar21 = param_1;
  if (param_6 < 4) {
    for (; param_6 != 0; param_6 = param_6 + -1) {
      uVar36 = thunk_SseVec3_ProjectiveDivW_StoreLowZ(puVar21,param_3,param_5);
      param_5 = (float *)((ulonglong)uVar36 >> 0x20);
      param_3 = (undefined8 *)((int)param_3 + param_4);
      puVar21 = (undefined8 *)((int)uVar36 + param_2);
    }
  }
  else {
    fVar1 = *param_5;
    fVar2 = param_5[1];
    fVar3 = param_5[2];
    fVar4 = param_5[3];
    fVar5 = param_5[4];
    fVar6 = param_5[5];
    fVar7 = param_5[6];
    fVar8 = param_5[7];
    fVar9 = param_5[8];
    fVar10 = param_5[9];
    fVar11 = param_5[10];
    fVar12 = param_5[0xb];
    fVar13 = param_5[0xc];
    fVar14 = param_5[0xd];
    fVar15 = param_5[0xe];
    fVar16 = param_5[0xf];
    while( true ) {
      for (; 3 < param_6; param_6 = param_6 + -4) {
        fVar22 = (float)*param_3;
        fVar23 = (float)((ulonglong)*param_3 >> 0x20);
        fVar24 = (float)*(undefined8 *)(param_4 + (int)param_3);
        fVar25 = (float)((ulonglong)*(undefined8 *)(param_4 + (int)param_3) >> 0x20);
        fVar17 = *(float *)(param_3 + 1);
        fVar18 = *(float *)(param_4 + 8 + (int)param_3);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        fVar30 = (float)*(undefined8 *)(param_4 + (int)param_3);
        fVar32 = (float)((ulonglong)*(undefined8 *)(param_4 + (int)param_3) >> 0x20);
        fVar19 = *(float *)(param_3 + 1);
        fVar20 = *(float *)(param_4 + 8 + (int)param_3);
        fVar29 = (float)((ulonglong)*param_3 >> 0x20);
        fVar26 = (float)*param_3;
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        auVar27._0_4_ = fVar17 * fVar10;
        auVar27._4_4_ = fVar18 * fVar10;
        auVar27._8_4_ = fVar19 * fVar10;
        auVar27._12_4_ = fVar20 * fVar10;
        fVar31 = fVar22 * fVar4 + fVar23 * fVar8 + fVar17 * fVar12 + fVar16;
        fVar33 = fVar24 * fVar4 + fVar25 * fVar8 + fVar18 * fVar12 + fVar16;
        fVar34 = fVar26 * fVar4 + fVar29 * fVar8 + fVar19 * fVar12 + fVar16;
        fVar35 = fVar30 * fVar4 + fVar32 * fVar8 + fVar20 * fVar12 + fVar16;
        auVar28._4_4_ = fVar33;
        auVar28._0_4_ = fVar31;
        auVar28._8_4_ = fVar34;
        auVar28._12_4_ = fVar35;
        auVar28 = rcpps(auVar27,auVar28);
        fVar31 = auVar28._0_4_ * (_DAT_00877b80 - fVar31 * auVar28._0_4_);
        fVar33 = auVar28._4_4_ * (fRam00877b84 - fVar33 * auVar28._4_4_);
        fVar34 = auVar28._8_4_ * (fRam00877b88 - fVar34 * auVar28._8_4_);
        fVar35 = auVar28._12_4_ * (fRam00877b8c - fVar35 * auVar28._12_4_);
        *puVar21 = CONCAT44((fVar22 * fVar2 + fVar23 * fVar6 + auVar27._0_4_ + fVar14) * fVar31,
                            (fVar22 * fVar1 + fVar23 * fVar5 + fVar17 * fVar9 + fVar13) * fVar31);
        *(float *)(puVar21 + 1) =
             (fVar22 * fVar3 + fVar23 * fVar7 + fVar17 * fVar11 + fVar15) * fVar31;
        *(ulonglong *)(param_2 + (int)puVar21) =
             CONCAT44((fVar24 * fVar2 + fVar25 * fVar6 + auVar27._4_4_ + fVar14) * fVar33,
                      (fVar24 * fVar1 + fVar25 * fVar5 + fVar18 * fVar9 + fVar13) * fVar33);
        *(float *)(param_2 + 8 + (int)puVar21) =
             (fVar24 * fVar3 + fVar25 * fVar7 + fVar18 * fVar11 + fVar15) * fVar33;
        puVar21 = (undefined8 *)((int)puVar21 + param_2 * 2);
        *puVar21 = CONCAT44((fVar26 * fVar2 + fVar29 * fVar6 + auVar27._8_4_ + fVar14) * fVar34,
                            (fVar26 * fVar1 + fVar29 * fVar5 + fVar19 * fVar9 + fVar13) * fVar34);
        *(float *)(puVar21 + 1) =
             (fVar26 * fVar3 + fVar29 * fVar7 + fVar19 * fVar11 + fVar15) * fVar34;
        *(ulonglong *)(param_2 + (int)puVar21) =
             CONCAT44((fVar30 * fVar2 + fVar32 * fVar6 + auVar27._12_4_ + fVar14) * fVar35,
                      (fVar30 * fVar1 + fVar32 * fVar5 + fVar20 * fVar9 + fVar13) * fVar35);
        *(float *)(param_2 + 8 + (int)puVar21) =
             (fVar30 * fVar3 + fVar32 * fVar7 + fVar20 * fVar11 + fVar15) * fVar35;
        puVar21 = (undefined8 *)((int)puVar21 + param_2 * 2);
      }
      if (param_6 == 0) break;
      param_3 = (undefined8 *)((int)param_3 + param_4 * (param_6 + -4));
      puVar21 = (undefined8 *)((int)puVar21 + param_2 * (param_6 + -4));
      param_6 = 4;
    }
  }
  return param_1;
}

