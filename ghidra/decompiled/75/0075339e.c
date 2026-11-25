
undefined8 *
Vec2TransformNormalArray_Splat4_Gt12_Slot5(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,undefined4 param_5,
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
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  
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
      fVar6 = (float)*(undefined8 *)((int)param_3 + param_4);
      fVar7 = (float)((ulonglong)*(undefined8 *)((int)param_3 + param_4) >> 0x20);
      uVar2 = *(undefined8 *)(param_4 * 3 + (int)param_3);
      fVar10 = (float)uVar1;
      fVar11 = (float)((ulonglong)uVar1 >> 0x20);
      fVar12 = (float)uVar2;
      fVar13 = (float)((ulonglong)uVar2 >> 0x20);
      *puVar5 = CONCAT44(fVar8 * fStack_120 + fVar9 * fStack_e0,
                         fVar8 * fStack_130 + fVar9 * fStack_f0);
      *(ulonglong *)((int)puVar5 + param_2) =
           CONCAT44(fVar6 * fStack_11c + fVar7 * fStack_dc,fVar6 * fStack_12c + fVar7 * fStack_ec);
      *(ulonglong *)((int)puVar5 + param_2 * 2) =
           CONCAT44(fVar10 * fStack_118 + fVar11 * fStack_d8,
                    fVar10 * fStack_128 + fVar11 * fStack_e8);
      *(ulonglong *)(param_2 * 3 + (int)puVar5) =
           CONCAT44(fVar12 * fStack_114 + fVar13 * fStack_d4,
                    fVar12 * fStack_124 + fVar13 * fStack_e4);
      param_3 = (undefined8 *)((int)param_3 + param_4 * 4);
      puVar5 = (undefined8 *)((int)puVar5 + param_2 * 4);
    }
  }
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    thunk_D3DXPSGP_TailCallSlot5(puVar5,param_3,param_5);
    param_3 = (undefined8 *)((int)param_3 + param_4);
    puVar5 = (undefined8 *)((int)puVar5 + param_2);
  }
  return param_1;
}

