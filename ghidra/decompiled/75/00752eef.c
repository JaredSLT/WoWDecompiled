
undefined8 *
Vec3TransformPosArray_Splat4_Gt12_mask0xf(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,undefined4 param_5,
            uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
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
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  uVar8 = -(uint)(0xc < param_6) & param_6 & 0xfffffffc;
  iVar7 = param_6 - uVar8;
  uVar8 = uVar8 >> 2;
  puVar9 = param_1;
  if (uVar8 != 0) {
    Splat16_FourLanes_Idx0_4_8_C(param_5);
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      uVar5 = *(undefined8 *)((int)param_3 + param_4 * 2);
      fVar12 = (float)*param_3;
      fVar13 = (float)((ulonglong)*param_3 >> 0x20);
      fVar6 = (float)uVar5;
      fVar16 = (float)((ulonglong)uVar5 >> 0x20);
      fVar1 = *(float *)(param_3 + 1);
      fVar10 = (float)*(undefined8 *)((int)param_3 + param_4);
      fVar11 = (float)((ulonglong)*(undefined8 *)((int)param_3 + param_4) >> 0x20);
      uVar5 = *(undefined8 *)(param_4 * 3 + (int)param_3);
      fVar14 = (float)uVar5;
      fVar15 = (float)((ulonglong)uVar5 >> 0x20);
      fVar2 = *(float *)((int)param_3 + param_4 * 2 + 8);
      fVar3 = *(float *)(param_4 * 3 + 8 + (int)param_3);
      fVar4 = *(float *)(param_4 + 8 + (int)param_3);
      *puVar9 = CONCAT44(fVar12 * fStack_120 + fVar13 * fStack_e0 + fVar1 * fStack_a0 + fStack_60,
                         fVar12 * fStack_130 + fVar13 * fStack_f0 + fVar1 * fStack_b0 + fStack_70);
      puVar9[1] = CONCAT44(fVar12 * fStack_100 + fVar13 * fStack_c0 + fVar1 * fStack_80 + fStack_40,
                           fVar12 * fStack_110 + fVar13 * fStack_d0 + fVar1 * fStack_90 + fStack_50)
      ;
      *(ulonglong *)((int)puVar9 + param_2) =
           CONCAT44(fVar10 * fStack_11c + fVar11 * fStack_dc + fVar4 * fStack_9c + fStack_5c,
                    fVar10 * fStack_12c + fVar11 * fStack_ec + fVar4 * fStack_ac + fStack_6c);
      *(ulonglong *)(param_2 + 8 + (int)puVar9) =
           CONCAT44(fVar10 * fStack_fc + fVar11 * fStack_bc + fVar4 * fStack_7c + fStack_3c,
                    fVar10 * fStack_10c + fVar11 * fStack_cc + fVar4 * fStack_8c + fStack_4c);
      *(ulonglong *)((int)puVar9 + param_2 * 2) =
           CONCAT44(fVar6 * fStack_118 + fVar16 * fStack_d8 + fVar2 * fStack_98 + fStack_58,
                    fVar6 * fStack_128 + fVar16 * fStack_e8 + fVar2 * fStack_a8 + fStack_68);
      *(ulonglong *)((int)puVar9 + param_2 * 2 + 8) =
           CONCAT44(fVar6 * fStack_f8 + fVar16 * fStack_b8 + fVar2 * fStack_78 + fStack_38,
                    fVar6 * fStack_108 + fVar16 * fStack_c8 + fVar2 * fStack_88 + fStack_48);
      *(ulonglong *)(param_2 * 3 + (int)puVar9) =
           CONCAT44(fVar14 * fStack_114 + fVar15 * fStack_d4 + fVar3 * fStack_94 + fStack_54,
                    fVar14 * fStack_124 + fVar15 * fStack_e4 + fVar3 * fStack_a4 + fStack_64);
      *(ulonglong *)(param_2 * 3 + 8 + (int)puVar9) =
           CONCAT44(fVar14 * fStack_f4 + fVar15 * fStack_b4 + fVar3 * fStack_74 + fStack_34,
                    fVar14 * fStack_104 + fVar15 * fStack_c4 + fVar3 * fStack_84 + fStack_44);
      param_3 = (undefined8 *)((int)param_3 + param_4 * 4);
      puVar9 = (undefined8 *)((int)puVar9 + param_2 * 4);
    }
  }
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    Vec3TransformPos_mask0xf(puVar9,param_3,param_5);
    param_3 = (undefined8 *)((int)param_3 + param_4);
    puVar9 = (undefined8 *)((int)puVar9 + param_2);
  }
  return param_1;
}

