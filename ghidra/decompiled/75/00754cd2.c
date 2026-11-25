
undefined8 * Mat4InvertRcpss_StoreDetOrNull(undefined8 *param_1,float *param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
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
  float fVar21;
  float fVar22;
  float fVar23;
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
  
  fVar12 = (float)param_3[1];
  fVar15 = (float)((ulonglong)param_3[1] >> 0x20);
  fVar32 = (float)param_3[5];
  fVar33 = (float)((ulonglong)param_3[5] >> 0x20);
  fVar18 = (float)param_3[3];
  fVar21 = (float)((ulonglong)param_3[3] >> 0x20);
  fVar34 = (float)param_3[7];
  fVar35 = (float)((ulonglong)param_3[7] >> 0x20);
  fVar24 = (float)param_3[4];
  fVar26 = (float)((ulonglong)param_3[4] >> 0x20);
  fVar2 = (float)*param_3;
  fVar6 = (float)((ulonglong)*param_3 >> 0x20);
  fVar28 = (float)param_3[6];
  fVar30 = (float)((ulonglong)param_3[6] >> 0x20);
  fVar8 = (float)param_3[2];
  fVar10 = (float)((ulonglong)param_3[2] >> 0x20);
  fVar13 = fVar33 * fVar12;
  fVar16 = fVar35 * fVar18;
  fVar19 = fVar15 * fVar32;
  fVar22 = fVar21 * fVar34;
  fVar48 = fVar26 * fVar12;
  fVar49 = fVar30 * fVar18;
  fVar50 = fVar6 * fVar32;
  fVar51 = fVar10 * fVar34;
  fVar25 = fVar6 * fVar33;
  fVar27 = fVar10 * fVar35;
  fVar29 = fVar26 * fVar15;
  fVar31 = fVar30 * fVar21;
  fVar36 = (fVar32 * fVar27 +
           ((fVar33 * fVar49 + (fVar26 * fVar22 - fVar26 * fVar16)) - fVar33 * fVar51)) -
           fVar32 * fVar31;
  fVar38 = (fVar34 * fVar25 +
           ((fVar35 * fVar48 + (fVar30 * fVar19 - fVar30 * fVar13)) - fVar35 * fVar50)) -
           fVar34 * fVar29;
  fVar40 = (fVar12 * fVar31 +
           ((fVar15 * fVar51 + (fVar6 * fVar16 - fVar6 * fVar22)) - fVar15 * fVar49)) -
           fVar12 * fVar27;
  fVar42 = (fVar18 * fVar29 +
           ((fVar21 * fVar50 + (fVar10 * fVar13 - fVar10 * fVar19)) - fVar21 * fVar48)) -
           fVar18 * fVar25;
  fVar3 = fVar2 * fVar36;
  fVar7 = fVar8 * fVar38;
  fVar9 = fVar24 * fVar40;
  fVar11 = fVar28 * fVar42;
  fVar4 = fVar9 + fVar3;
  fVar5 = fVar11 + fVar7 + fVar4;
  fVar37 = fVar26 * fVar2;
  fVar39 = fVar30 * fVar8;
  fVar41 = fVar6 * fVar24;
  fVar43 = fVar10 * fVar28;
  fVar44 = fVar33 * fVar2;
  fVar45 = fVar35 * fVar8;
  fVar46 = fVar15 * fVar24;
  fVar47 = fVar21 * fVar28;
  fVar14 = fVar2 * fVar32;
  fVar17 = fVar8 * fVar34;
  fVar20 = fVar24 * fVar12;
  fVar23 = fVar28 * fVar18;
  if (fVar5 != 0.0) {
    if (param_2 != (float *)0x0) {
      *param_2 = fVar5;
    }
    auVar1._4_4_ = fVar4;
    auVar1._0_4_ = fVar5;
    auVar1._8_4_ = fVar7 + fVar11;
    auVar1._12_4_ = fVar3 + fVar9;
    auVar1 = rcpss(auVar1,auVar1);
    fVar3 = auVar1._0_4_;
    fVar3 = (fVar3 + fVar3) - fVar5 * fVar3 * fVar3;
    *param_1 = CONCAT44(fVar38 * fVar3,fVar36 * fVar3);
    param_1[1] = CONCAT44(fVar42 * fVar3,fVar40 * fVar3);
    param_1[2] = CONCAT44(((fVar35 * fVar14 +
                           fVar46 * fVar34 + ((fVar13 * fVar28 - fVar19 * fVar28) - fVar44 * fVar34)
                           ) - fVar35 * fVar20) * fVar3,
                          ((fVar33 * fVar17 +
                           fVar47 * fVar32 + ((fVar16 * fVar24 - fVar22 * fVar24) - fVar45 * fVar32)
                           ) - fVar33 * fVar23) * fVar3);
    param_1[3] = CONCAT44(((fVar21 * fVar20 +
                           fVar44 * fVar18 + ((fVar19 * fVar8 - fVar13 * fVar8) - fVar46 * fVar18))
                          - fVar21 * fVar14) * fVar3,
                          ((fVar15 * fVar23 +
                           fVar45 * fVar12 + ((fVar22 * fVar2 - fVar16 * fVar2) - fVar47 * fVar12))
                          - fVar15 * fVar17) * fVar3);
    param_1[4] = CONCAT44(((fVar44 * fVar30 +
                           (fVar35 * fVar41 -
                           (fVar35 * fVar37 + (fVar25 * fVar28 - fVar29 * fVar28)))) -
                          fVar30 * fVar46) * fVar3,
                          ((fVar45 * fVar26 +
                           (fVar33 * fVar43 -
                           (fVar33 * fVar39 + (fVar27 * fVar24 - fVar31 * fVar24)))) -
                          fVar26 * fVar47) * fVar3);
    param_1[5] = CONCAT44(((fVar46 * fVar10 +
                           (fVar21 * fVar37 - (fVar21 * fVar41 + (fVar29 * fVar8 - fVar25 * fVar8)))
                           ) - fVar10 * fVar44) * fVar3,
                          ((fVar47 * fVar6 +
                           (fVar15 * fVar39 - (fVar15 * fVar43 + (fVar31 * fVar2 - fVar27 * fVar2)))
                           ) - fVar6 * fVar45) * fVar3);
    param_1[6] = CONCAT44(fVar3 * (fVar30 * fVar20 +
                                  (((fVar37 * fVar34 - (fVar48 * fVar28 - fVar50 * fVar28)) -
                                   fVar34 * fVar41) - fVar14 * fVar30)),
                          fVar3 * (fVar26 * fVar23 +
                                  (((fVar39 * fVar32 - (fVar49 * fVar24 - fVar51 * fVar24)) -
                                   fVar32 * fVar43) - fVar17 * fVar26)));
    param_1[7] = CONCAT44(fVar3 * (fVar10 * fVar14 +
                                  (((fVar41 * fVar18 - (fVar50 * fVar8 - fVar48 * fVar8)) -
                                   fVar18 * fVar37) - fVar20 * fVar10)),
                          fVar3 * (fVar6 * fVar17 +
                                  (((fVar43 * fVar12 - (fVar51 * fVar2 - fVar49 * fVar2)) -
                                   fVar12 * fVar39) - fVar23 * fVar6)));
    return param_1;
  }
  return (undefined8 *)0x0;
}

