
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MapObjDef_DrawVisible_CallB3dd0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  uint *puVar5;
  float *pfVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  float10 fVar10;
  undefined1 local_ac [12];
  uint local_a0 [17];
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar2 = *(uint *)(param_1 + 0x2c);
  local_50 = 0x3f800000;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x3f800000;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3f800000;
  local_a0[0] = 0x3f800000;
  local_a0[1] = 0;
  local_a0[2] = 0;
  local_a0[3] = 0;
  local_a0[4] = 0;
  local_a0[5] = 0x3f800000;
  local_a0[6] = 0;
  local_a0[7] = 0;
  local_a0[8] = 0;
  local_a0[9] = 0;
  local_a0[10] = 0x3f800000;
  local_a0[0xb] = 0;
  local_a0[0xc] = 0;
  local_a0[0xd] = 0;
  local_a0[0xe] = 0;
  local_a0[0xf] = 0x3f800000;
  local_5c = param_2;
  local_54 = param_1;
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while ((uVar9 = uVar2, (uVar9 & 1) == 0 && (uVar9 != 0))) {
    iVar4 = TSExplicitList_CMapObjDef_ResolveLink(uVar9);
    local_a0[0x10] = *(uint *)(iVar4 + 4);
    local_58 = *(undefined4 *)(uVar9 + 0x118);
    C33Matrix_StoreNine(*(undefined4 *)(uVar9 + 0x94),*(undefined4 *)(uVar9 + 0x98),
                 *(undefined4 *)(uVar9 + 0x9c),*(undefined4 *)(uVar9 + 0xa4),
                 *(undefined4 *)(uVar9 + 0xa8),*(undefined4 *)(uVar9 + 0xac),
                 *(undefined4 *)(uVar9 + 0xb4),*(undefined4 *)(uVar9 + 0xb8),
                 *(undefined4 *)(uVar9 + 0xbc));
    iVar4 = Camera_SixPlaneContainsBox_Eq0();
    uVar2 = local_a0[0x10];
    if ((iVar4 == 0) && (iVar4 = HorizonFan_TestOctet(), uVar2 = local_a0[0x10], iVar4 == 0)) {
      local_14 = 0x3f800000;
      local_28 = 0x3f800000;
      local_3c = 0x3f800000;
      local_50 = 0x3f800000;
      local_4c = iVar4;
      local_48 = iVar4;
      local_44 = iVar4;
      local_40 = iVar4;
      local_38 = iVar4;
      local_34 = iVar4;
      local_30 = iVar4;
      local_2c = iVar4;
      local_24 = iVar4;
      local_20 = iVar4;
      local_1c = iVar4;
      local_18 = iVar4;
      C3Vector_StoreXYZ(-DAT_00c7cf20,-DAT_00c7cf24,-DAT_00c7cf28);
      Mat44_AddTransformedOffset(local_ac);
      puVar5 = (uint *)TheProduct(&local_50);
      puVar8 = local_a0;
      iVar4 = 8;
      do {
        *puVar8 = *puVar5;
        puVar8[1] = puVar5[1];
        puVar8 = puVar8 + 2;
        puVar5 = puVar5 + 2;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      thunk_GxMatrixRecord_Copy16IntoDirtySlot();
      pfVar6 = (float *)TransformOfAPoint(uVar9 + 0xd4);
      _DAT_00ca7edc = *pfVar6;
      _DAT_00ca7ee0 = pfVar6[1];
      _DAT_00ca7ee4 = pfVar6[2];
      pfVar6 = (float *)TransformOfAPoint(uVar9 + 0xd4);
      _DAT_00ca8018 = *pfVar6;
      _DAT_00ca801c = pfVar6[1];
      _DAT_00ca8020 = pfVar6[2];
      C3Vector_StoreXYZ(_DAT_00ca8018 - _DAT_00ca7edc,_DAT_00ca801c - _DAT_00ca7ee0,
                   _DAT_00ca8020 - _DAT_00ca7ee4);
      fVar3 = local_8 * local_8 + local_c * local_c + local_10 * local_10;
      if (_DAT_0080c4f4 < fVar3) {
        fVar3 = _DAT_007ff9d8 / SQRT(fVar3);
        local_10 = local_10 * fVar3;
        local_c = local_c * fVar3;
        local_8 = local_8 * fVar3;
      }
      _DAT_00ca7ef0 = local_10;
      _DAT_00ca7ef4 = local_c;
      _DAT_00ca7ef8 = local_8;
      fVar10 = (float10)MonsterMove_Vec3Dot();
      _DAT_00ca7efc = (float)-fVar10;
      StoreArgs_DAT_00cde5b0_DAT_00cde5b4();
      _DAT_00ca802c = uVar9;
      Collide_OnePassPlanes_ClearCde5ac((undefined4 *)(uVar9 + 0x94),local_5c);
      piVar1 = (int *)(uVar9 + 0x160);
      uVar2 = local_a0[0x10];
      if (*(int *)(uVar9 + 0x160) != 0) {
        piVar7 = (int *)CMapLight_Destroy_DecodeLinkPtr(0xffffffff);
        *piVar7 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar9 + 0x164);
        *piVar1 = 0;
        *(undefined4 *)(uVar9 + 0x164) = 0;
        uVar2 = local_a0[0x10];
      }
    }
  }
  return;
}

