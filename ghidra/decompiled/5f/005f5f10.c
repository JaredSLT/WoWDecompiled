
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall GameObject_Transport_NormalizeMove(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  float10 fVar10;
  float *pfVar11;
  undefined4 uVar12;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined1 local_34 [12];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float fStack_8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x110);
  local_10 = *(float *)(iVar2 + 0x24);
  local_c = *(float *)(iVar2 + 0x28);
  fStack_8 = *(float *)(iVar2 + 0x2c);
  pfVar7 = (float *)GameObject_Transport_SampleOffset(local_34,param_2);
  C3Vector_StoreXYZ(local_10 + *pfVar7,local_c + pfVar7[1],fStack_8 + pfVar7[2]);
  pfVar7 = (float *)(param_1 + 0x2c);
  C3Vector_StoreXYZ(local_28 - *pfVar7,local_24 - *(float *)(param_1 + 0x30),
               local_20 - *(float *)(param_1 + 0x34));
  fVar4 = local_1c * local_1c + local_14 * local_14 + local_18 * local_18;
  fVar5 = ABS(fVar4);
  if (fVar5 < _DAT_008026bc) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return (uint)(ushort)((ushort)(fVar5 < _DAT_008026bc) << 8 |
                            (ushort)(NAN(fVar5) || NAN(_DAT_008026bc)) << 10 |
                           (ushort)(fVar5 == _DAT_008026bc) << 0xe);
    }
    uVar8 = Collide_Walk138OrCall7103d0();
    if (uVar8 == 0) {
      return 0;
    }
    uVar9 = *(uint *)(param_1 + 0x1c);
    if (((uVar9 & 1) != 0) || (uVar9 == 0)) {
      uVar9 = 0;
    }
    while( true ) {
      if ((uVar9 & 1) != 0) {
        return uVar8;
      }
      if (uVar9 == 0) break;
      uVar3 = *(uint *)(*(int *)(param_1 + 0x14) + 4 + uVar9);
      uVar8 = *(int *)(param_1 + 0x14) + uVar9;
      puVar1 = (uint *)(uVar9 + 0x40);
      uVar9 = uVar3;
      if ((*puVar1 & 0x8000000) != 0) {
        uVar8 = GameObject_Transport_ClearSplineBit();
      }
    }
    return uVar8;
  }
  if (((*(uint *)(param_1 + 0x1c) & 1) != 0) || (*(uint *)(param_1 + 0x1c) == 0)) {
    *pfVar7 = local_28;
    *(float *)(param_1 + 0x30) = local_24;
    *(float *)(param_1 + 0x34) = local_20;
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0;
    }
    uVar12 = 0;
    fVar10 = (float10)(**(code **)(**(int **)(param_1 + 4) + 0x18))(0);
    uVar8 = MapObj_Dispatch98110ByFlag8Or40((float)fVar10,uVar12);
    return uVar8;
  }
  local_74 = 0x3f800000;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0x3f800000;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0x3f800000;
  local_48 = 0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 0x3f800000;
  Mat44_AddTransformedOffset(pfVar7);
  uVar12 = 1;
  pfVar11 = &local_10;
  local_10 = 0.0;
  local_c = 0.0;
  fStack_8 = 1.0;
  fVar10 = (float10)(**(code **)(**(int **)(param_1 + 4) + 0x18))(pfVar11,1);
  Mat4_ApplyAxisAngleProduct((float)fVar10,pfVar11,uVar12);
  fVar4 = SQRT(fVar4);
  fStack_8 = _DAT_007ff9d8 / fVar4;
  local_10 = local_1c * fStack_8;
  local_c = local_18 * fStack_8;
  *(float *)(param_1 + 0x3c) = local_10;
  fStack_8 = fStack_8 * local_14;
  *(float *)(param_1 + 0x40) = local_c;
  *(float *)(param_1 + 0x44) = fStack_8;
  uVar8 = *(uint *)(param_1 + 0x1c);
  if (((uVar8 & 1) != 0) || (uVar8 == 0)) {
    uVar8 = 0;
  }
  while (((uVar8 & 1) == 0 && (uVar8 != 0))) {
    uVar8 = *(uint *)(*(int *)(param_1 + 0x14) + 4 + uVar8);
    Movement_C_SweepTransportPassenger(fVar4,param_1 + 0x3c,&local_74);
  }
  *pfVar7 = local_28;
  *(float *)(param_1 + 0x30) = local_24;
  *(float *)(param_1 + 0x34) = local_20;
  local_44 = local_28;
  local_40 = local_24;
  local_3c = local_20;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar12 = 0;
    fVar10 = (float10)(**(code **)(**(int **)(param_1 + 4) + 0x18))(0);
    MapObj_Dispatch98110ByFlag8Or40((float)fVar10,uVar12);
  }
  local_c = (float)param_3;
  fStack_8 = 0.0;
  *(float *)(param_1 + 0x38) = fVar4 / ((float)param_3 * _DAT_00801360);
  if (*(int *)(param_1 + 0x10) != 0) {
    param_3 = Collide_Walk138OrCall7103d0();
    bVar6 = true;
    if (param_3 != 0) goto LAB_005f61d5;
  }
  bVar6 = false;
LAB_005f61d5:
  uVar8 = *(uint *)(param_1 + 0x1c);
  if (((uVar8 & 1) != 0) || (uVar8 == 0)) {
    uVar8 = 0;
  }
  while (((uVar8 & 1) == 0 && (uVar8 != 0))) {
    if ((bVar6) && ((*(uint *)(uVar8 + 0x40) & 0x8000000) != 0)) {
      GameObject_Transport_ClearSplineBit();
    }
    TheTypedLookup(**(undefined4 **)(uVar8 + 0x30),(*(undefined4 **)(uVar8 + 0x30))[1],0x774);
    UnitVis_ComposeModelMatrixAt30(0);
    M2Model_StoreMatrix13cApply(&local_74);
    param_3 = *(int *)(param_1 + 0x14) + uVar8;
    uVar8 = *(uint *)(param_3 + 4);
  }
  return param_3;
}

