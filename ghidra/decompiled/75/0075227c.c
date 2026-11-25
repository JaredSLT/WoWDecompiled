
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TriBezierCubic_DAT_008778b0(float *param_1,float *param_2,int param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,uint param_8)

{
  undefined1 (*pauVar1) [12];
  undefined1 (*pauVar2) [12];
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
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  undefined1 auVar18 [12];
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  uint uVar21;
  float *pfVar22;
  float *pfVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float afStack_1d0 [68];
  float fStack_c0;
  float fStack_bc;
  uint uStack_b8;
  float *pfStack_b4;
  float *pfStack_b0;
  uint uStack_ac;
  float *pfStack_a8;
  float *pfStack_a4;
  float *pfStack_a0;
  float *pfStack_9c;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  float fStack_78;
  undefined1 auStack_70 [8];
  float fStack_68;
  undefined1 auStack_60 [8];
  float fStack_58;
  undefined1 auStack_50 [8];
  float fStack_48;
  undefined1 auStack_40 [8];
  float fStack_38;
  undefined1 auStack_30 [8];
  float fStack_28;
  
  fVar3 = param_5[2];
  pfStack_b4 = param_5;
  fVar12 = *param_5;
  fVar13 = param_5[1];
  uStack_b8 = param_8;
  pfStack_a0 = param_4;
  pfStack_9c = param_2;
  fVar4 = param_6[2];
  fVar8 = *param_6;
  fVar9 = param_6[1];
  fVar5 = param_7[2];
  fVar10 = *param_7;
  fVar11 = param_7[1];
  fVar48 = param_1[2];
  fVar38 = *param_1;
  fVar51 = param_1[1];
  pauVar1 = (undefined1 (*) [12])(param_1 + 3);
  auVar16 = *pauVar1;
  auVar15 = *pauVar1;
  auVar14 = *pauVar1;
  pauVar2 = (undefined1 (*) [12])(param_1 + 6);
  auVar20 = *pauVar2;
  auVar19 = *pauVar2;
  auVar18 = *pauVar2;
  auVar17 = *pauVar2;
  fVar36 = (fVar12 - fVar8) * _DAT_00877890;
  fVar40 = (fVar13 - fVar9) * fRam00877894;
  fVar43 = (fVar3 - fVar4) * fRam00877898;
  fVar63 = (fVar12 - fVar10) * _DAT_00877890;
  fVar64 = (fVar13 - fVar11) * fRam00877894;
  fVar65 = (fVar3 - fVar5) * fRam00877898;
  unique0x10000400 = 0;
  _auStack_40 = auVar15;
  unique0x100003d4 = 0;
  _auStack_30 = auVar16;
  fVar58 = fVar48 * fVar65 + fVar38 * fVar63 + fVar51 * fVar64;
  fVar61 = fVar48 * fVar43 + fVar38 * fVar36 + fVar51 * fVar40;
  fVar31 = (fVar12 - fVar36) + fVar61 * fVar38;
  fVar33 = (fVar13 - fVar40) + fVar61 * fVar51;
  fVar34 = (fVar3 - fVar43) + fVar61 * fVar48;
  fVar35 = (0.0 - fRam0087789c * 0.0) + fVar61 * 0.0;
  unique0x10000320 = 0;
  _auStack_60 = auVar17;
  fVar37 = (fVar12 - fVar63) + fVar58 * fVar38;
  fVar41 = (fVar13 - fVar64) + fVar58 * fVar51;
  fVar44 = (fVar3 - fVar65) + fVar58 * fVar48;
  fVar46 = (0.0 - fRam0087789c * 0.0) + fVar58 * 0.0;
  unique0x10000448 = 0;
  _auStack_70 = auVar18;
  unique0x1000046c = 0;
  _auStack_80 = auVar19;
  fStack_90 = fVar8 - fVar12;
  fStack_8c = fVar9 - fVar13;
  fStack_88 = fVar4 - fVar3;
  uStack_84 = 0;
  auStack_30._0_4_ = auVar16._0_4_;
  auStack_30._4_4_ = auVar16._4_4_;
  fStack_28 = auVar16._8_4_;
  auStack_40._0_4_ = auVar15._0_4_;
  auStack_40._4_4_ = auVar15._4_4_;
  fStack_38 = auVar15._8_4_;
  auStack_50._0_4_ = auVar14._0_4_;
  auStack_50._4_4_ = auVar14._4_4_;
  fStack_48 = auVar14._8_4_;
  fVar38 = (fVar8 - fVar12) * _DAT_00877890;
  fVar36 = (fVar9 - fVar13) * fRam00877894;
  fVar43 = (fVar4 - fVar3) * fRam00877898;
  fVar48 = (fVar8 - fVar10) * _DAT_00877890;
  fVar51 = (fVar9 - fVar11) * fRam00877894;
  fVar40 = (fVar4 - fVar5) * fRam00877898;
  fVar58 = (float)auStack_50._0_4_ * fVar38;
  fVar63 = (float)auStack_50._4_4_ * fVar36;
  fVar64 = fStack_48 * fVar43;
  unique0x100001fc = 0;
  _auStack_50 = auVar20;
  fVar61 = fStack_38 * fVar40 + (float)auStack_40._0_4_ * fVar48 + (float)auStack_40._4_4_ * fVar51;
  fVar63 = fVar64 + fVar58 + fVar63;
  fVar48 = (fVar8 - fVar48) + fVar61 * (float)*(undefined8 *)*pauVar1;
  fVar51 = (fVar9 - fVar51) + fVar61 * (float)((ulonglong)*(undefined8 *)*pauVar1 >> 0x20);
  fVar40 = (fVar4 - fVar40) + fVar61 * param_1[5];
  fVar58 = (0.0 - fRam0087789c * 0.0) + fVar61 * 0.0;
  fVar49 = (fVar8 - fVar38) + fVar63 * (float)auStack_30._0_4_;
  fVar52 = (fVar9 - fVar36) + fVar63 * (float)auStack_30._4_4_;
  fVar54 = (fVar4 - fVar43) + fVar63 * fStack_28;
  fVar56 = (0.0 - fRam0087789c * 0.0) + fVar63 * 0.0;
  auStack_80._0_4_ = auVar19._0_4_;
  auStack_80._4_4_ = auVar19._4_4_;
  fStack_78 = auVar19._8_4_;
  fVar38 = (fVar10 - fVar12) * _DAT_00877890;
  fVar36 = (fVar11 - fVar13) * fRam00877894;
  fVar43 = (fVar5 - fVar3) * fRam00877898;
  auStack_70._0_4_ = auVar18._0_4_;
  auStack_70._4_4_ = auVar18._4_4_;
  fStack_68 = auVar18._8_4_;
  fVar64 = (fVar10 - fVar8) * _DAT_00877890;
  fVar65 = (fVar11 - fVar9) * fRam00877894;
  fVar66 = (fVar5 - fVar4) * fRam00877898;
  fVar61 = fStack_68 * fVar66 + (float)auStack_70._0_4_ * fVar64 + (float)auStack_70._4_4_ * fVar65;
  fVar63 = fStack_78 * fVar43 + (float)auStack_80._0_4_ * fVar38 + (float)auStack_80._4_4_ * fVar36;
  auStack_60._0_4_ = auVar17._0_4_;
  auStack_60._4_4_ = auVar17._4_4_;
  fStack_58 = auVar17._8_4_;
  fVar50 = (fVar10 - fVar38) + fVar63 * (float)auStack_60._0_4_;
  fVar53 = (fVar11 - fVar36) + fVar63 * (float)auStack_60._4_4_;
  fVar55 = (fVar5 - fVar43) + fVar63 * fStack_58;
  fVar57 = (0.0 - fRam0087789c * 0.0) + fVar63 * 0.0;
  auStack_50._0_4_ = auVar20._0_4_;
  auStack_50._4_4_ = auVar20._4_4_;
  fStack_48 = auVar20._8_4_;
  fVar39 = (fVar10 - fVar64) + fVar61 * (float)auStack_50._0_4_;
  fVar42 = (fVar11 - fVar65) + fVar61 * (float)auStack_50._4_4_;
  fVar45 = (fVar5 - fVar66) + fVar61 * fStack_48;
  fVar47 = (0.0 - fRam0087789c * 0.0) + fVar61 * 0.0;
  fVar63 = (fVar31 + fVar37 + fVar49 + fVar50 + fVar48 + fVar39) * _DAT_008778c0;
  fVar64 = (fVar33 + fVar41 + fVar52 + fVar53 + fVar51 + fVar42) * fRam008778c4;
  fVar65 = (fVar34 + fVar44 + fVar54 + fVar55 + fVar40 + fVar45) * fRam008778c8;
  fVar66 = (fVar35 + fVar46 + fVar56 + fVar57 + fVar58 + fVar47) * fRam008778cc;
  fVar38 = (fVar12 + fVar8 + fVar10) * _DAT_008778d0;
  fVar36 = (fVar13 + fVar9 + fVar11) * fRam008778d4;
  fVar43 = (fVar3 + fVar4 + fVar5) * fRam008778d8;
  fVar61 = fRam008778dc * 0.0;
  if (param_3 != 0) {
    pfStack_a4 = param_7;
    pfStack_a8 = param_6;
    uStack_ac = param_8 * 4;
    pfStack_b0 = param_2 + param_3 * 2;
    do {
      fVar6 = *pfStack_9c;
      fStack_c0 = fVar6;
      fVar7 = pfStack_9c[1];
      fStack_bc = fVar7;
      fVar32 = (DAT_008778a0 - fVar6) - fVar7;
      fVar24 = fVar6 * fVar7 * DAT_008778b0 * fVar32;
      fVar25 = fVar7 * fVar7 * fVar7;
      fVar27 = fVar6 * fVar6 * fVar6;
      fVar29 = fVar32 * fVar32 * fVar32;
      fVar59 = fVar7 * fVar7 * _DAT_00877880;
      fVar60 = fVar6 * fVar6 * fRam00877884;
      fVar62 = fVar32 * fVar32 * fRam00877888;
      fVar26 = fVar59 * fVar6;
      fVar28 = fVar60 * fVar32;
      fVar30 = fVar62 * fVar7;
      fVar59 = fVar59 * fVar32;
      fVar60 = fVar60 * fVar7;
      fVar62 = fVar62 * fVar6;
      afStack_1d0[0] =
           (fVar63 - fVar38) * fVar24 + fVar25 * fVar12 + fVar27 * fVar10 + fVar29 * fVar8 +
           fVar26 * fVar37 + fVar28 * fVar39 + fVar30 * fVar49 + fVar59 * fVar31 + fVar60 * fVar50 +
           fVar62 * fVar48;
      afStack_1d0[1] =
           (fVar64 - fVar36) * fVar24 + fVar25 * fVar13 + fVar27 * fVar11 + fVar29 * fVar9 +
           fVar26 * fVar41 + fVar28 * fVar42 + fVar30 * fVar52 + fVar59 * fVar33 + fVar60 * fVar53 +
           fVar62 * fVar51;
      afStack_1d0[2] =
           (fVar65 - fVar43) * fVar24 + fVar25 * fVar3 + fVar27 * fVar5 + fVar29 * fVar4 +
           fVar26 * fVar44 + fVar28 * fVar45 + fVar30 * fVar54 + fVar59 * fVar34 + fVar60 * fVar55 +
           fVar62 * fVar40;
      afStack_1d0[3] =
           (fVar66 - fVar61) * fVar24 + fVar25 * 0.0 + fVar27 * 0.0 + fVar29 * 0.0 + fVar26 * fVar46
           + fVar28 * fVar47 + fVar30 * fVar56 + fVar59 * fVar35 + fVar60 * fVar57 + fVar62 * fVar58
      ;
      uVar21 = 3;
      if (3 < uStack_b8) {
        do {
          afStack_1d0[uVar21] =
               pfStack_b4[uVar21] * fVar7 + pfStack_a8[uVar21] * fVar32 + pfStack_a4[uVar21] * fVar6
          ;
          uVar21 = uVar21 + 1;
        } while (uVar21 < uStack_b8);
      }
      pfVar22 = afStack_1d0;
      pfVar23 = pfStack_a0;
      for (uVar21 = uStack_ac >> 2; uVar21 != 0; uVar21 = uVar21 - 1) {
        *pfVar23 = *pfVar22;
        pfVar22 = pfVar22 + 1;
        pfVar23 = pfVar23 + 1;
      }
      for (uVar21 = uStack_ac & 3; uVar21 != 0; uVar21 = uVar21 - 1) {
        *(undefined1 *)pfVar23 = *(undefined1 *)pfVar22;
        pfVar22 = (float *)((int)pfVar22 + 1);
        pfVar23 = (float *)((int)pfVar23 + 1);
      }
      pfStack_9c = pfStack_9c + 2;
      pfStack_a0 = pfStack_a0 + uStack_b8;
    } while (pfStack_9c < pfStack_b0);
  }
  return;
}

