
undefined8 *
Vec2TransformArray_Splat4_Gt12_Slot0(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,undefined4 param_5,
            uint param_6)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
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
  
  uVar4 = -(uint)(0xc < param_6) & param_6 & 0xfffffffc;
  iVar3 = param_6 - uVar4;
  uVar4 = uVar4 >> 2;
  puVar5 = param_1;
  if (uVar4 != 0) {
    Splat16_FourLanes_Idx0_4_8_C(param_5);
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      uVar1 = *(undefined8 *)((int)param_3 + param_4 * 2);
      fVar8 = (float)*param_3;
      fVar9 = (float)((ulonglong)*param_3 >> 0x20);
      fVar2 = (float)uVar1;
      fVar12 = (float)((ulonglong)uVar1 >> 0x20);
      fVar6 = (float)*(undefined8 *)((int)param_3 + param_4);
      fVar7 = (float)((ulonglong)*(undefined8 *)((int)param_3 + param_4) >> 0x20);
      uVar1 = *(undefined8 *)(param_4 * 3 + (int)param_3);
      fVar10 = (float)uVar1;
      fVar11 = (float)((ulonglong)uVar1 >> 0x20);
      *puVar5 = CONCAT44(fVar8 * fStack_120 + fVar9 * fStack_e0 + fStack_60,
                         fVar8 * fStack_130 + fVar9 * fStack_f0 + fStack_70);
      puVar5[1] = CONCAT44(fVar8 * fStack_100 + fVar9 * fStack_c0 + fStack_40,
                           fVar8 * fStack_110 + fVar9 * fStack_d0 + fStack_50);
      *(ulonglong *)((int)puVar5 + param_2) =
           CONCAT44(fVar6 * fStack_11c + fVar7 * fStack_dc + fStack_5c,
                    fVar6 * fStack_12c + fVar7 * fStack_ec + fStack_6c);
      *(ulonglong *)(param_2 + 8 + (int)puVar5) =
           CONCAT44(fVar6 * fStack_fc + fVar7 * fStack_bc + fStack_3c,
                    fVar6 * fStack_10c + fVar7 * fStack_cc + fStack_4c);
      *(ulonglong *)((int)puVar5 + param_2 * 2) =
           CONCAT44(fVar2 * fStack_118 + fVar12 * fStack_d8 + fStack_58,
                    fVar2 * fStack_128 + fVar12 * fStack_e8 + fStack_68);
      *(ulonglong *)((int)puVar5 + param_2 * 2 + 8) =
           CONCAT44(fVar2 * fStack_f8 + fVar12 * fStack_b8 + fStack_38,
                    fVar2 * fStack_108 + fVar12 * fStack_c8 + fStack_48);
      *(ulonglong *)(param_2 * 3 + (int)puVar5) =
           CONCAT44(fVar10 * fStack_114 + fVar11 * fStack_d4 + fStack_54,
                    fVar10 * fStack_124 + fVar11 * fStack_e4 + fStack_64);
      *(ulonglong *)(param_2 * 3 + 8 + (int)puVar5) =
           CONCAT44(fVar10 * fStack_f4 + fVar11 * fStack_b4 + fStack_34,
                    fVar10 * fStack_104 + fVar11 * fStack_c4 + fStack_44);
      param_3 = (undefined8 *)((int)param_3 + param_4 * 4);
      puVar5 = (undefined8 *)((int)puVar5 + param_2 * 4);
    }
  }
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    thunk_D3DXPSGP_TailCallSlot0(puVar5,param_3,param_5);
    param_3 = (undefined8 *)((int)param_3 + param_4);
    puVar5 = (undefined8 *)((int)puVar5 + param_2);
  }
  return param_1;
}

