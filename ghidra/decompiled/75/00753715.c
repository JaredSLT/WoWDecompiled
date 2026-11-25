
undefined4 __fastcall Sse4_Vec3MulMat3_TailStride14(int param_1)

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
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  undefined8 *unaff_ESI;
  undefined8 *unaff_EDI;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  
  do {
    uVar6 = *(undefined8 *)((int)unaff_ESI + in_EAX * 2);
    fVar2 = *(float *)(unaff_ESI + 1);
    fVar7 = (float)*unaff_ESI;
    fVar42 = (float)((ulonglong)*unaff_ESI >> 0x20);
    fVar8 = (float)uVar6;
    fVar39 = (float)((ulonglong)uVar6 >> 0x20);
    fVar40 = (float)*(undefined8 *)((int)unaff_ESI + in_EAX);
    fVar41 = (float)((ulonglong)*(undefined8 *)((int)unaff_ESI + in_EAX) >> 0x20);
    uVar6 = *(undefined8 *)(in_EAX * 3 + (int)unaff_ESI);
    fVar43 = (float)uVar6;
    fVar44 = (float)((ulonglong)uVar6 >> 0x20);
    fVar3 = *(float *)((int)unaff_ESI + in_EAX * 2 + 8);
    fVar4 = *(float *)(in_EAX * 3 + 8 + (int)unaff_ESI);
    fVar5 = *(float *)(in_EAX + 8 + (int)unaff_ESI);
    fVar9 = *(float *)(unaff_EBP + -0x9c);
    fVar10 = *(float *)(unaff_EBP + -0x98);
    fVar11 = *(float *)(unaff_EBP + -0x94);
    fVar12 = *(float *)(unaff_EBP + -0xdc);
    fVar13 = *(float *)(unaff_EBP + -0xd8);
    fVar14 = *(float *)(unaff_EBP + -0xd4);
    fVar15 = *(float *)(unaff_EBP + -0x11c);
    fVar16 = *(float *)(unaff_EBP + -0x118);
    fVar17 = *(float *)(unaff_EBP + -0x114);
    fVar18 = *(float *)(unaff_EBP + -0x8c);
    fVar19 = *(float *)(unaff_EBP + -0x88);
    fVar20 = *(float *)(unaff_EBP + -0x84);
    fVar21 = *(float *)(unaff_EBP + -0x80);
    fVar22 = *(float *)(unaff_EBP + -0x7c);
    fVar23 = *(float *)(unaff_EBP + -0x78);
    fVar24 = *(float *)(unaff_EBP + -0x74);
    fVar25 = *(float *)(unaff_EBP + -0x100);
    fVar26 = *(float *)(unaff_EBP + -0xfc);
    fVar27 = *(float *)(unaff_EBP + -0xf8);
    fVar28 = *(float *)(unaff_EBP + -0xf4);
    fVar29 = *(float *)(unaff_EBP + -0x10c);
    fVar30 = *(float *)(unaff_EBP + -0x108);
    fVar31 = *(float *)(unaff_EBP + -0x104);
    fVar32 = *(float *)(unaff_EBP + -0xc0);
    fVar33 = *(float *)(unaff_EBP + -0xbc);
    fVar34 = *(float *)(unaff_EBP + -0xb8);
    fVar35 = *(float *)(unaff_EBP + -0xb4);
    fVar36 = *(float *)(unaff_EBP + -0xcc);
    fVar37 = *(float *)(unaff_EBP + -200);
    fVar38 = *(float *)(unaff_EBP + -0xc4);
    *unaff_EDI = CONCAT44(fVar7 * *(float *)(unaff_EBP + -0x110) +
                          fVar42 * *(float *)(unaff_EBP + -0xd0) +
                          fVar2 * *(float *)(unaff_EBP + -0x90),
                          fVar7 * *(float *)(unaff_EBP + -0x120) +
                          fVar42 * *(float *)(unaff_EBP + -0xe0) +
                          fVar2 * *(float *)(unaff_EBP + -0xa0));
    *(ulonglong *)((int)unaff_EDI + param_1) =
         CONCAT44(fVar40 * fVar29 + fVar41 * fVar36 + fVar5 * fVar18,
                  fVar40 * fVar15 + fVar41 * fVar12 + fVar5 * fVar9);
    *(float *)(unaff_EDI + 1) = fVar7 * fVar25 + fVar42 * fVar32 + fVar2 * fVar21;
    *(float *)(param_1 + 8 + (int)unaff_EDI) = fVar40 * fVar26 + fVar41 * fVar33 + fVar5 * fVar22;
    *(ulonglong *)((int)unaff_EDI + param_1 * 2) =
         CONCAT44(fVar8 * fVar30 + fVar39 * fVar37 + fVar3 * fVar19,
                  fVar8 * fVar16 + fVar39 * fVar13 + fVar3 * fVar10);
    *(ulonglong *)(param_1 * 3 + (int)unaff_EDI) =
         CONCAT44(fVar43 * fVar31 + fVar44 * fVar38 + fVar4 * fVar20,
                  fVar43 * fVar17 + fVar44 * fVar14 + fVar4 * fVar11);
    *(float *)((int)unaff_EDI + param_1 * 2 + 8) = fVar8 * fVar27 + fVar39 * fVar34 + fVar3 * fVar23
    ;
    *(float *)(param_1 * 3 + 8 + (int)unaff_EDI) =
         fVar43 * fVar28 + fVar44 * fVar35 + fVar4 * fVar24;
    unaff_ESI = (undefined8 *)((int)unaff_ESI + in_EAX * 4);
    unaff_EDI = (undefined8 *)((int)unaff_EDI + param_1 * 4);
    piVar1 = (int *)(unaff_EBP + -4);
    *piVar1 = *piVar1 + -1;
  } while (*piVar1 != 0);
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -0xc);
    do {
      Vec3TransformNoTrans_mask0xf(unaff_EDI,unaff_ESI,*(undefined4 *)(unaff_EBX + 0x18));
      unaff_ESI = (undefined8 *)((int)unaff_ESI + *(int *)(unaff_EBX + 0x14));
      unaff_EDI = (undefined8 *)((int)unaff_EDI + *(int *)(unaff_EBX + 0xc));
      piVar1 = (int *)(unaff_EBP + -4);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  return *(undefined4 *)(unaff_EBP + -8);
}

