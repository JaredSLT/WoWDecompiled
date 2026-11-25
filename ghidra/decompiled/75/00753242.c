
undefined8 *
Vec2TransformCoordArray_Splat4_Rcp_Gt12_Slot9(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,undefined4 param_5,
            uint param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar13;
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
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
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  uVar4 = -(uint)(0xc < param_6) & param_6 & 0xfffffffc;
  iVar3 = param_6 - uVar4;
  uVar4 = uVar4 >> 2;
  puVar5 = param_1;
  if (uVar4 != 0) {
    Splat16_FourLanes_Idx0_4_8_C(param_5);
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      fVar8 = (float)*param_3;
      fVar9 = (float)((ulonglong)*param_3 >> 0x20);
      uVar1 = *(undefined8 *)((int)param_3 + param_4 * 2);
      fVar6 = (float)*(undefined8 *)((int)param_3 + param_4);
      fVar7 = (float)((ulonglong)*(undefined8 *)((int)param_3 + param_4) >> 0x20);
      uVar2 = *(undefined8 *)(param_4 * 3 + (int)param_3);
      fVar16 = (float)uVar1;
      fVar17 = (float)((ulonglong)uVar1 >> 0x20);
      fVar18 = (float)uVar2;
      fVar19 = (float)((ulonglong)uVar2 >> 0x20);
      auVar11._0_4_ = fVar8 * fStack_100 + fVar9 * fStack_c0;
      auVar11._4_4_ = fVar6 * fStack_fc + fVar7 * fStack_bc;
      auVar11._8_4_ = fVar16 * fStack_f8 + fVar17 * fStack_b8;
      auVar11._12_4_ = fVar18 * fStack_f4 + fVar19 * fStack_b4;
      auVar12._4_4_ = auVar11._4_4_ + fStack_3c;
      auVar12._0_4_ = auVar11._0_4_ + fStack_40;
      auVar12._8_4_ = auVar11._8_4_ + fStack_38;
      auVar12._12_4_ = auVar11._12_4_ + fStack_34;
      auVar12 = rcpps(auVar11,auVar12);
      fVar10 = auVar12._0_4_;
      fVar13 = auVar12._4_4_;
      fVar14 = auVar12._8_4_;
      fVar15 = auVar12._12_4_;
      fVar10 = (fVar10 + fVar10) - fVar10 * (auVar11._0_4_ + fStack_40) * fVar10;
      fVar13 = (fVar13 + fVar13) - fVar13 * (auVar11._4_4_ + fStack_3c) * fVar13;
      fVar14 = (fVar14 + fVar14) - fVar14 * (auVar11._8_4_ + fStack_38) * fVar14;
      fVar15 = (fVar15 + fVar15) - fVar15 * (auVar11._12_4_ + fStack_34) * fVar15;
      *puVar5 = CONCAT44((fVar8 * fStack_120 + fVar9 * fStack_e0 + fStack_60) * fVar10,
                         (fVar8 * fStack_130 + fVar9 * fStack_f0 + fStack_70) * fVar10);
      *(ulonglong *)((int)puVar5 + param_2) =
           CONCAT44((fVar6 * fStack_11c + fVar7 * fStack_dc + fStack_5c) * fVar13,
                    (fVar6 * fStack_12c + fVar7 * fStack_ec + fStack_6c) * fVar13);
      *(ulonglong *)((int)puVar5 + param_2 * 2) =
           CONCAT44((fVar16 * fStack_118 + fVar17 * fStack_d8 + fStack_58) * fVar14,
                    (fVar16 * fStack_128 + fVar17 * fStack_e8 + fStack_68) * fVar14);
      *(ulonglong *)(param_2 * 3 + (int)puVar5) =
           CONCAT44((fVar18 * fStack_114 + fVar19 * fStack_d4 + fStack_54) * fVar15,
                    (fVar18 * fStack_124 + fVar19 * fStack_e4 + fStack_64) * fVar15);
      param_3 = (undefined8 *)((int)param_3 + param_4 * 4);
      puVar5 = (undefined8 *)((int)puVar5 + param_2 * 4);
    }
  }
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    thunk_D3DXPSGP_TailCallSlot9(puVar5,param_3,param_5);
    param_3 = (undefined8 *)((int)param_3 + param_4);
    puVar5 = (undefined8 *)((int)puVar5 + param_2);
  }
  return param_1;
}

