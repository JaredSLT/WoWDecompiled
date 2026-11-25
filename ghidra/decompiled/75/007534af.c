
undefined8 *
Vec4TransformArray_Splat4_Gt12_align16_row2(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,undefined4 param_5,
            uint param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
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
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  uVar8 = -(uint)(0xc < param_6) & param_6 & 0xfffffffc;
  iVar7 = param_6 - uVar8;
  uVar8 = uVar8 >> 2;
  puVar9 = param_1;
  if (uVar8 != 0) {
    Splat16_FourLanes_Idx0_4_8_C(param_5);
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      uVar1 = *(undefined8 *)((int)param_3 + param_4 * 2);
      fVar20 = (float)((ulonglong)uVar1 >> 0x20);
      fVar3 = (float)*param_3;
      fVar14 = (float)((ulonglong)*param_3 >> 0x20);
      fVar4 = (float)uVar1;
      fVar11 = (float)*(undefined8 *)((int)param_3 + param_4);
      fVar12 = (float)((ulonglong)*(undefined8 *)((int)param_3 + param_4) >> 0x20);
      fVar10 = (float)((ulonglong)param_3[1] >> 0x20);
      uVar1 = *(undefined8 *)(param_4 + 8 + (int)param_3);
      fVar21 = (float)((ulonglong)uVar1 >> 0x20);
      fVar5 = (float)param_3[1];
      fVar6 = (float)uVar1;
      uVar1 = *(undefined8 *)(param_4 * 3 + (int)param_3);
      fVar16 = (float)uVar1;
      fVar18 = (float)((ulonglong)uVar1 >> 0x20);
      uVar1 = *(undefined8 *)((int)param_3 + param_4 * 2 + 8);
      uVar2 = *(undefined8 *)(param_4 * 3 + 8 + (int)param_3);
      fVar13 = (float)uVar1;
      fVar15 = (float)((ulonglong)uVar1 >> 0x20);
      fVar17 = (float)uVar2;
      fVar19 = (float)((ulonglong)uVar2 >> 0x20);
      *puVar9 = CONCAT44(fVar3 * fStack_130 + fVar14 * fStack_f0 + fVar5 * fStack_b0 +
                         fVar10 * fStack_70,
                         fVar3 * fStack_140 + fVar14 * fStack_100 + fVar5 * fStack_c0 +
                         fVar10 * fStack_80);
      puVar9[1] = CONCAT44(fVar3 * fStack_110 + fVar14 * fStack_d0 + fVar5 * fStack_90 +
                           fVar10 * fStack_50,
                           fVar3 * fStack_120 + fVar14 * fStack_e0 + fVar5 * fStack_a0 +
                           fVar10 * fStack_60);
      *(ulonglong *)((int)puVar9 + param_2) =
           CONCAT44(fVar11 * fStack_12c + fVar12 * fStack_ec + fVar6 * fStack_ac +
                    fVar21 * fStack_6c,
                    fVar11 * fStack_13c + fVar12 * fStack_fc + fVar6 * fStack_bc +
                    fVar21 * fStack_7c);
      *(ulonglong *)(param_2 + 8 + (int)puVar9) =
           CONCAT44(fVar11 * fStack_10c + fVar12 * fStack_cc + fVar6 * fStack_8c +
                    fVar21 * fStack_4c,
                    fVar11 * fStack_11c + fVar12 * fStack_dc + fVar6 * fStack_9c +
                    fVar21 * fStack_5c);
      *(ulonglong *)((int)puVar9 + param_2 * 2) =
           CONCAT44(fVar4 * fStack_128 + fVar20 * fStack_e8 + fVar13 * fStack_a8 +
                    fVar15 * fStack_68,
                    fVar4 * fStack_138 + fVar20 * fStack_f8 + fVar13 * fStack_b8 +
                    fVar15 * fStack_78);
      *(ulonglong *)((int)puVar9 + param_2 * 2 + 8) =
           CONCAT44(fVar4 * fStack_108 + fVar20 * fStack_c8 + fVar13 * fStack_88 +
                    fVar15 * fStack_48,
                    fVar4 * fStack_118 + fVar20 * fStack_d8 + fVar13 * fStack_98 +
                    fVar15 * fStack_58);
      *(ulonglong *)(param_2 * 3 + (int)puVar9) =
           CONCAT44(fVar16 * fStack_124 + fVar18 * fStack_e4 + fVar17 * fStack_a4 +
                    fVar19 * fStack_64,
                    fVar16 * fStack_134 + fVar18 * fStack_f4 + fVar17 * fStack_b4 +
                    fVar19 * fStack_74);
      *(ulonglong *)(param_2 * 3 + 8 + (int)puVar9) =
           CONCAT44(fVar16 * fStack_104 + fVar18 * fStack_c4 + fVar17 * fStack_84 +
                    fVar19 * fStack_44,
                    fVar16 * fStack_114 + fVar18 * fStack_d4 + fVar17 * fStack_94 +
                    fVar19 * fStack_54);
      param_3 = (undefined8 *)((int)param_3 + param_4 * 4);
      puVar9 = (undefined8 *)((int)puVar9 + param_2 * 4);
    }
  }
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    Vec4Transform_align16_row2(puVar9,param_3,param_5);
    param_3 = (undefined8 *)((int)param_3 + param_4);
    puVar9 = (undefined8 *)((int)puVar9 + param_2);
  }
  return param_1;
}

