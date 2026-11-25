
undefined4 __fastcall Sse4_RcppsProject4_ReadEbp30_TailRowC(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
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
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  undefined8 *unaff_ESI;
  undefined8 *unaff_EDI;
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
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar59;
  float fVar60;
  
  do {
    fVar45 = (float)((ulonglong)*unaff_ESI >> 0x20);
    uVar6 = *(undefined8 *)((int)unaff_ESI + in_EAX * 2);
    fVar2 = *(float *)(unaff_ESI + 1);
    fVar7 = (float)*unaff_ESI;
    fVar40 = (float)uVar6;
    fVar41 = (float)((ulonglong)uVar6 >> 0x20);
    fVar42 = (float)*(undefined8 *)((int)unaff_ESI + in_EAX);
    fVar43 = (float)((ulonglong)*(undefined8 *)((int)unaff_ESI + in_EAX) >> 0x20);
    uVar6 = *(undefined8 *)(in_EAX * 3 + (int)unaff_ESI);
    fVar47 = (float)uVar6;
    fVar49 = (float)((ulonglong)uVar6 >> 0x20);
    fVar3 = *(float *)((int)unaff_ESI + in_EAX * 2 + 8);
    fVar4 = *(float *)(in_EAX * 3 + 8 + (int)unaff_ESI);
    fVar5 = *(float *)(in_EAX + 8 + (int)unaff_ESI);
    auVar53._0_4_ =
         fVar7 * *(float *)(unaff_EBP + -0xf0) + fVar45 * *(float *)(unaff_EBP + -0xb0) +
         fVar2 * *(float *)(unaff_EBP + -0x70);
    auVar53._4_4_ =
         fVar42 * *(float *)(unaff_EBP + -0xec) + fVar43 * *(float *)(unaff_EBP + -0xac) +
         fVar5 * *(float *)(unaff_EBP + -0x6c);
    auVar53._8_4_ =
         fVar40 * *(float *)(unaff_EBP + -0xe8) + fVar41 * *(float *)(unaff_EBP + -0xa8) +
         fVar3 * *(float *)(unaff_EBP + -0x68);
    auVar53._12_4_ =
         fVar47 * *(float *)(unaff_EBP + -0xe4) + fVar49 * *(float *)(unaff_EBP + -0xa4) +
         fVar4 * *(float *)(unaff_EBP + -100);
    fVar44 = auVar53._0_4_ + *(float *)(unaff_EBP + -0x30);
    fVar46 = auVar53._4_4_ + *(float *)(unaff_EBP + -0x2c);
    fVar48 = auVar53._8_4_ + *(float *)(unaff_EBP + -0x28);
    fVar50 = auVar53._12_4_ + *(float *)(unaff_EBP + -0x24);
    auVar54._4_4_ = fVar46;
    auVar54._0_4_ = fVar44;
    auVar54._8_4_ = fVar48;
    auVar54._12_4_ = fVar50;
    auVar54 = rcpps(auVar53,auVar54);
    fVar51 = auVar54._0_4_;
    fVar55 = auVar54._4_4_;
    fVar57 = auVar54._8_4_;
    fVar59 = auVar54._12_4_;
    fVar52 = (fVar51 + fVar51) - fVar51 * fVar44 * fVar51;
    fVar56 = (fVar55 + fVar55) - fVar55 * fVar46 * fVar55;
    fVar58 = (fVar57 + fVar57) - fVar57 * fVar48 * fVar57;
    fVar60 = (fVar59 + fVar59) - fVar59 * fVar50 * fVar59;
    fVar44 = *(float *)(unaff_EBP + -0x11c);
    fVar46 = *(float *)(unaff_EBP + -0x118);
    fVar48 = *(float *)(unaff_EBP + -0x114);
    fVar50 = *(float *)(unaff_EBP + -0xdc);
    fVar51 = *(float *)(unaff_EBP + -0xd8);
    fVar55 = *(float *)(unaff_EBP + -0xd4);
    fVar57 = *(float *)(unaff_EBP + -0x9c);
    fVar59 = *(float *)(unaff_EBP + -0x98);
    fVar8 = *(float *)(unaff_EBP + -0x94);
    fVar9 = *(float *)(unaff_EBP + -0x100);
    fVar10 = *(float *)(unaff_EBP + -0xfc);
    fVar11 = *(float *)(unaff_EBP + -0xf8);
    fVar12 = *(float *)(unaff_EBP + -0xf4);
    fVar13 = *(float *)(unaff_EBP + -0x10c);
    fVar14 = *(float *)(unaff_EBP + -0x108);
    fVar15 = *(float *)(unaff_EBP + -0x104);
    fVar16 = *(float *)(unaff_EBP + -0x5c);
    fVar17 = *(float *)(unaff_EBP + -0x58);
    fVar18 = *(float *)(unaff_EBP + -0x54);
    fVar19 = *(float *)(unaff_EBP + -0xc0);
    fVar20 = *(float *)(unaff_EBP + -0xbc);
    fVar21 = *(float *)(unaff_EBP + -0xb8);
    fVar22 = *(float *)(unaff_EBP + -0xb4);
    fVar23 = *(float *)(unaff_EBP + -0xcc);
    fVar24 = *(float *)(unaff_EBP + -200);
    fVar25 = *(float *)(unaff_EBP + -0xc4);
    fVar26 = *(float *)(unaff_EBP + -0x8c);
    fVar27 = *(float *)(unaff_EBP + -0x88);
    fVar28 = *(float *)(unaff_EBP + -0x84);
    fVar29 = *(float *)(unaff_EBP + -0x80);
    fVar30 = *(float *)(unaff_EBP + -0x7c);
    fVar31 = *(float *)(unaff_EBP + -0x78);
    fVar32 = *(float *)(unaff_EBP + -0x74);
    fVar33 = *(float *)(unaff_EBP + -0x40);
    fVar34 = *(float *)(unaff_EBP + -0x3c);
    fVar35 = *(float *)(unaff_EBP + -0x38);
    fVar36 = *(float *)(unaff_EBP + -0x34);
    fVar37 = *(float *)(unaff_EBP + -0x4c);
    fVar38 = *(float *)(unaff_EBP + -0x48);
    fVar39 = *(float *)(unaff_EBP + -0x44);
    *unaff_EDI = CONCAT44((fVar7 * *(float *)(unaff_EBP + -0x110) +
                           fVar45 * *(float *)(unaff_EBP + -0xd0) +
                           fVar2 * *(float *)(unaff_EBP + -0x90) + *(float *)(unaff_EBP + -0x50)) *
                          fVar52,(fVar7 * *(float *)(unaff_EBP + -0x120) +
                                  fVar45 * *(float *)(unaff_EBP + -0xe0) +
                                  fVar2 * *(float *)(unaff_EBP + -0xa0) +
                                 *(float *)(unaff_EBP + -0x60)) * fVar52);
    *(ulonglong *)((int)unaff_EDI + param_1) =
         CONCAT44((fVar42 * fVar13 + fVar43 * fVar23 + fVar5 * fVar26 + fVar37) * fVar56,
                  (fVar42 * fVar44 + fVar43 * fVar50 + fVar5 * fVar57 + fVar16) * fVar56);
    *(float *)(unaff_EDI + 1) = (fVar7 * fVar9 + fVar45 * fVar19 + fVar2 * fVar29 + fVar33) * fVar52
    ;
    *(float *)(param_1 + 8 + (int)unaff_EDI) =
         (fVar42 * fVar10 + fVar43 * fVar20 + fVar5 * fVar30 + fVar34) * fVar56;
    *(ulonglong *)((int)unaff_EDI + param_1 * 2) =
         CONCAT44((fVar40 * fVar14 + fVar41 * fVar24 + fVar3 * fVar27 + fVar38) * fVar58,
                  (fVar40 * fVar46 + fVar41 * fVar51 + fVar3 * fVar59 + fVar17) * fVar58);
    *(ulonglong *)(param_1 * 3 + (int)unaff_EDI) =
         CONCAT44((fVar47 * fVar15 + fVar49 * fVar25 + fVar4 * fVar28 + fVar39) * fVar60,
                  (fVar47 * fVar48 + fVar49 * fVar55 + fVar4 * fVar8 + fVar18) * fVar60);
    *(float *)((int)unaff_EDI + param_1 * 2 + 8) =
         (fVar40 * fVar11 + fVar41 * fVar21 + fVar3 * fVar31 + fVar35) * fVar58;
    *(float *)(param_1 * 3 + 8 + (int)unaff_EDI) =
         (fVar47 * fVar12 + fVar49 * fVar22 + fVar4 * fVar32 + fVar36) * fVar60;
    unaff_ESI = (undefined8 *)((int)unaff_ESI + in_EAX * 4);
    unaff_EDI = (undefined8 *)((int)unaff_EDI + param_1 * 4);
    piVar1 = (int *)(unaff_EBP + -4);
    *piVar1 = *piVar1 + -1;
  } while (*piVar1 != 0);
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -0xc);
    do {
      Vec3TransformPerspDiv_mask0xf(unaff_EDI,unaff_ESI,*(undefined4 *)(unaff_EBX + 0x18));
      unaff_ESI = (undefined8 *)((int)unaff_ESI + *(int *)(unaff_EBX + 0x14));
      unaff_EDI = (undefined8 *)((int)unaff_EDI + *(int *)(unaff_EBX + 0xc));
      piVar1 = (int *)(unaff_EBP + -4);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  return *(undefined4 *)(unaff_EBP + -8);
}

