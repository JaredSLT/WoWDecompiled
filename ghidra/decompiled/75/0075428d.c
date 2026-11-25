
undefined4 __fastcall Sse4_Vec4MulMat4_StoreEbp30_TailAlign16(int param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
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
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined4 uVar60;
  undefined4 uVar61;
  undefined4 uVar62;
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  undefined8 *unaff_ESI;
  undefined8 *unaff_EDI;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  
  do {
    uVar2 = *(undefined8 *)((int)unaff_ESI + in_EAX * 2);
    fVar73 = (float)((ulonglong)uVar2 >> 0x20);
    fVar4 = (float)*unaff_ESI;
    fVar67 = (float)((ulonglong)*unaff_ESI >> 0x20);
    fVar5 = (float)uVar2;
    fVar64 = (float)*(undefined8 *)((int)unaff_ESI + in_EAX);
    fVar65 = (float)((ulonglong)*(undefined8 *)((int)unaff_ESI + in_EAX) >> 0x20);
    fVar63 = (float)((ulonglong)unaff_ESI[1] >> 0x20);
    uVar2 = *(undefined8 *)(in_EAX + 8 + (int)unaff_ESI);
    fVar74 = (float)((ulonglong)uVar2 >> 0x20);
    fVar6 = (float)unaff_ESI[1];
    fVar7 = (float)uVar2;
    uVar2 = *(undefined8 *)(in_EAX * 3 + (int)unaff_ESI);
    fVar69 = (float)uVar2;
    fVar71 = (float)((ulonglong)uVar2 >> 0x20);
    uVar2 = *(undefined8 *)((int)unaff_ESI + in_EAX * 2 + 8);
    uVar3 = *(undefined8 *)(in_EAX * 3 + 8 + (int)unaff_ESI);
    fVar66 = (float)uVar2;
    fVar68 = (float)((ulonglong)uVar2 >> 0x20);
    fVar70 = (float)uVar3;
    fVar72 = (float)((ulonglong)uVar3 >> 0x20);
    fVar8 = *(float *)(unaff_EBP + -0x6c);
    fVar9 = *(float *)(unaff_EBP + -0x68);
    fVar10 = *(float *)(unaff_EBP + -100);
    *(float *)(unaff_EBP + -0x30) = fVar63;
    *(float *)(unaff_EBP + -0x2c) = fVar74;
    *(float *)(unaff_EBP + -0x28) = fVar68;
    *(float *)(unaff_EBP + -0x24) = fVar72;
    fVar11 = *(float *)(unaff_EBP + -300);
    fVar12 = *(float *)(unaff_EBP + -0x128);
    fVar13 = *(float *)(unaff_EBP + -0x124);
    fVar14 = *(float *)(unaff_EBP + -0xec);
    fVar15 = *(float *)(unaff_EBP + -0xe8);
    fVar16 = *(float *)(unaff_EBP + -0xe4);
    fVar17 = *(float *)(unaff_EBP + -0xac);
    fVar18 = *(float *)(unaff_EBP + -0xa8);
    fVar19 = *(float *)(unaff_EBP + -0xa4);
    *(float *)(unaff_EBP + -0x20) =
         fVar4 * *(float *)(unaff_EBP + -0x120) + fVar67 * *(float *)(unaff_EBP + -0xe0) +
         fVar6 * *(float *)(unaff_EBP + -0xa0) + fVar63 * *(float *)(unaff_EBP + -0x60);
    *(float *)(unaff_EBP + -0x1c) =
         fVar64 * *(float *)(unaff_EBP + -0x11c) + fVar65 * *(float *)(unaff_EBP + -0xdc) +
         fVar7 * *(float *)(unaff_EBP + -0x9c) + fVar74 * *(float *)(unaff_EBP + -0x5c);
    *(float *)(unaff_EBP + -0x18) =
         fVar5 * *(float *)(unaff_EBP + -0x118) + fVar73 * *(float *)(unaff_EBP + -0xd8) +
         fVar66 * *(float *)(unaff_EBP + -0x98) + fVar68 * *(float *)(unaff_EBP + -0x58);
    *(float *)(unaff_EBP + -0x14) =
         fVar69 * *(float *)(unaff_EBP + -0x114) + fVar71 * *(float *)(unaff_EBP + -0xd4) +
         fVar70 * *(float *)(unaff_EBP + -0x94) + fVar72 * *(float *)(unaff_EBP + -0x54);
    fVar20 = *(float *)(unaff_EBP + -0x30);
    fVar21 = *(float *)(unaff_EBP + -0x2c);
    fVar22 = *(float *)(unaff_EBP + -0x28);
    fVar23 = *(float *)(unaff_EBP + -0x24);
    fVar24 = *(float *)(unaff_EBP + -0x50);
    fVar25 = *(float *)(unaff_EBP + -0x4c);
    fVar26 = *(float *)(unaff_EBP + -0x48);
    fVar27 = *(float *)(unaff_EBP + -0x44);
    fVar28 = *(float *)(unaff_EBP + -0x110);
    fVar29 = *(float *)(unaff_EBP + -0x10c);
    fVar30 = *(float *)(unaff_EBP + -0x108);
    fVar31 = *(float *)(unaff_EBP + -0x104);
    fVar32 = *(float *)(unaff_EBP + -0x100);
    fVar33 = *(float *)(unaff_EBP + -0xfc);
    fVar34 = *(float *)(unaff_EBP + -0xf8);
    fVar35 = *(float *)(unaff_EBP + -0xf4);
    fVar36 = *(float *)(unaff_EBP + -0xd0);
    fVar37 = *(float *)(unaff_EBP + -0xcc);
    fVar38 = *(float *)(unaff_EBP + -200);
    fVar39 = *(float *)(unaff_EBP + -0xc4);
    fVar40 = *(float *)(unaff_EBP + -0xc0);
    fVar41 = *(float *)(unaff_EBP + -0xbc);
    fVar42 = *(float *)(unaff_EBP + -0xb8);
    fVar43 = *(float *)(unaff_EBP + -0xb4);
    fVar44 = *(float *)(unaff_EBP + -0x90);
    fVar45 = *(float *)(unaff_EBP + -0x8c);
    fVar46 = *(float *)(unaff_EBP + -0x88);
    fVar47 = *(float *)(unaff_EBP + -0x84);
    fVar48 = *(float *)(unaff_EBP + -0x80);
    fVar49 = *(float *)(unaff_EBP + -0x7c);
    fVar50 = *(float *)(unaff_EBP + -0x78);
    fVar51 = *(float *)(unaff_EBP + -0x74);
    fVar52 = *(float *)(unaff_EBP + -0x30);
    fVar53 = *(float *)(unaff_EBP + -0x2c);
    fVar54 = *(float *)(unaff_EBP + -0x28);
    fVar55 = *(float *)(unaff_EBP + -0x24);
    fVar56 = *(float *)(unaff_EBP + -0x40);
    fVar57 = *(float *)(unaff_EBP + -0x3c);
    fVar58 = *(float *)(unaff_EBP + -0x38);
    fVar59 = *(float *)(unaff_EBP + -0x34);
    uVar60 = *(undefined4 *)(unaff_EBP + -0x1c);
    uVar61 = *(undefined4 *)(unaff_EBP + -0x18);
    uVar62 = *(undefined4 *)(unaff_EBP + -0x14);
    *unaff_EDI = CONCAT44(*(undefined4 *)(unaff_EBP + -0x20),
                          fVar4 * *(float *)(unaff_EBP + -0x130) +
                          fVar67 * *(float *)(unaff_EBP + -0xf0) +
                          fVar6 * *(float *)(unaff_EBP + -0xb0) +
                          fVar63 * *(float *)(unaff_EBP + -0x70));
    unaff_EDI[1] = CONCAT44(fVar4 * fVar32 + fVar67 * fVar40 + fVar6 * fVar48 + fVar52 * fVar56,
                            fVar4 * fVar28 + fVar67 * fVar36 + fVar6 * fVar44 + fVar20 * fVar24);
    *(ulonglong *)((int)unaff_EDI + param_1) =
         CONCAT44(uVar60,fVar64 * fVar11 + fVar65 * fVar14 + fVar7 * fVar17 + fVar74 * fVar8);
    *(ulonglong *)(param_1 + 8 + (int)unaff_EDI) =
         CONCAT44(fVar64 * fVar33 + fVar65 * fVar41 + fVar7 * fVar49 + fVar53 * fVar57,
                  fVar64 * fVar29 + fVar65 * fVar37 + fVar7 * fVar45 + fVar21 * fVar25);
    *(ulonglong *)((int)unaff_EDI + param_1 * 2) =
         CONCAT44(uVar61,fVar5 * fVar12 + fVar73 * fVar15 + fVar66 * fVar18 + fVar68 * fVar9);
    *(ulonglong *)((int)unaff_EDI + param_1 * 2 + 8) =
         CONCAT44(fVar5 * fVar34 + fVar73 * fVar42 + fVar66 * fVar50 + fVar54 * fVar58,
                  fVar5 * fVar30 + fVar73 * fVar38 + fVar66 * fVar46 + fVar22 * fVar26);
    *(ulonglong *)(param_1 * 3 + (int)unaff_EDI) =
         CONCAT44(uVar62,fVar69 * fVar13 + fVar71 * fVar16 + fVar70 * fVar19 + fVar72 * fVar10);
    *(ulonglong *)(param_1 * 3 + 8 + (int)unaff_EDI) =
         CONCAT44(fVar69 * fVar35 + fVar71 * fVar43 + fVar70 * fVar51 + fVar55 * fVar59,
                  fVar69 * fVar31 + fVar71 * fVar39 + fVar70 * fVar47 + fVar23 * fVar27);
    unaff_ESI = (undefined8 *)((int)unaff_ESI + in_EAX * 4);
    unaff_EDI = (undefined8 *)((int)unaff_EDI + param_1 * 4);
    piVar1 = (int *)(unaff_EBP + -4);
    *piVar1 = *piVar1 + -1;
  } while (*piVar1 != 0);
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -0xc);
    do {
      Vec4MulMat4_Align16OrPacked(unaff_EDI,unaff_ESI,*(undefined4 *)(unaff_EBX + 0x18));
      unaff_ESI = (undefined8 *)((int)unaff_ESI + *(int *)(unaff_EBX + 0x14));
      unaff_EDI = (undefined8 *)((int)unaff_EDI + *(int *)(unaff_EBX + 0xc));
      piVar1 = (int *)(unaff_EBP + -4);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  return *(undefined4 *)(unaff_EBP + -8);
}

