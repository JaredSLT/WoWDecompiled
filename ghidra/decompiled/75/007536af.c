
undefined8 *
Vec3TransformNoTransArray_Splat4_Gt12(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,undefined4 param_5,
            uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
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
  
  uVar9 = -(uint)(0xc < param_6) & param_6 & 0xfffffffc;
  iVar8 = param_6 - uVar9;
  uVar9 = uVar9 >> 2;
  puVar10 = param_1;
  if (uVar9 != 0) {
    Splat16_FourLanes_Idx0_4_8_C(param_5);
    for (; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar5 = *(undefined8 *)((int)param_3 + param_4 * 2);
      fVar1 = *(float *)(param_3 + 1);
      fVar6 = (float)*param_3;
      fVar14 = (float)((ulonglong)*param_3 >> 0x20);
      fVar7 = (float)uVar5;
      fVar11 = (float)((ulonglong)uVar5 >> 0x20);
      fVar12 = (float)*(undefined8 *)((int)param_3 + param_4);
      fVar13 = (float)((ulonglong)*(undefined8 *)((int)param_3 + param_4) >> 0x20);
      uVar5 = *(undefined8 *)(param_4 * 3 + (int)param_3);
      fVar15 = (float)uVar5;
      fVar16 = (float)((ulonglong)uVar5 >> 0x20);
      fVar2 = *(float *)((int)param_3 + param_4 * 2 + 8);
      fVar3 = *(float *)(param_4 * 3 + 8 + (int)param_3);
      fVar4 = *(float *)(param_4 + 8 + (int)param_3);
      *puVar10 = CONCAT44(fVar6 * fStack_120 + fVar14 * fStack_e0 + fVar1 * fStack_a0,
                          fVar6 * fStack_130 + fVar14 * fStack_f0 + fVar1 * fStack_b0);
      *(ulonglong *)((int)puVar10 + param_2) =
           CONCAT44(fVar12 * fStack_11c + fVar13 * fStack_dc + fVar4 * fStack_9c,
                    fVar12 * fStack_12c + fVar13 * fStack_ec + fVar4 * fStack_ac);
      *(float *)(puVar10 + 1) = fVar6 * fStack_110 + fVar14 * fStack_d0 + fVar1 * fStack_90;
      *(float *)(param_2 + 8 + (int)puVar10) =
           fVar12 * fStack_10c + fVar13 * fStack_cc + fVar4 * fStack_8c;
      *(ulonglong *)((int)puVar10 + param_2 * 2) =
           CONCAT44(fVar7 * fStack_118 + fVar11 * fStack_d8 + fVar2 * fStack_98,
                    fVar7 * fStack_128 + fVar11 * fStack_e8 + fVar2 * fStack_a8);
      *(ulonglong *)(param_2 * 3 + (int)puVar10) =
           CONCAT44(fVar15 * fStack_114 + fVar16 * fStack_d4 + fVar3 * fStack_94,
                    fVar15 * fStack_124 + fVar16 * fStack_e4 + fVar3 * fStack_a4);
      *(float *)((int)puVar10 + param_2 * 2 + 8) =
           fVar7 * fStack_108 + fVar11 * fStack_c8 + fVar2 * fStack_88;
      *(float *)(param_2 * 3 + 8 + (int)puVar10) =
           fVar15 * fStack_104 + fVar16 * fStack_c4 + fVar3 * fStack_84;
      param_3 = (undefined8 *)((int)param_3 + param_4 * 4);
      puVar10 = (undefined8 *)((int)puVar10 + param_2 * 4);
    }
  }
  for (; iVar8 != 0; iVar8 = iVar8 + -1) {
    Vec3TransformNoTrans_mask0xf(puVar10,param_3,param_5);
    param_3 = (undefined8 *)((int)param_3 + param_4);
    puVar10 = (undefined8 *)((int)puVar10 + param_2);
  }
  return param_1;
}

