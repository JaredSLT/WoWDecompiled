
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MapLight_DrawOne_CallB3b20(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  undefined4 local_98 [33];
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = *(undefined4 *)(param_1 + 0x118);
  local_98[0] = 0x3f800000;
  local_98[1] = 0;
  local_98[2] = 0;
  local_98[3] = 0;
  local_98[4] = 0;
  local_98[5] = 0x3f800000;
  local_98[6] = 0;
  local_98[7] = 0;
  local_98[8] = 0;
  local_98[9] = 0;
  local_98[10] = 0x3f800000;
  local_98[0xb] = 0;
  local_98[0xc] = 0;
  local_98[0xd] = 0;
  local_98[0xe] = 0;
  local_98[0xf] = 0x3f800000;
  local_98[0x1f] = 0x3f800000;
  local_98[0x1a] = 0x3f800000;
  local_98[0x15] = 0x3f800000;
  local_98[0x10] = 0x3f800000;
  local_98[0x1e] = 0;
  local_98[0x1d] = 0;
  local_98[0x1c] = 0;
  local_98[0x1b] = 0;
  local_98[0x19] = 0;
  local_98[0x18] = 0;
  local_98[0x17] = 0;
  local_98[0x16] = 0;
  local_98[0x14] = 0;
  local_98[0x13] = 0;
  local_98[0x12] = 0;
  local_98[0x11] = 0;
  local_98[0x20] = param_2;
  C3Vector_StoreXYZ(-DAT_00c7cf20,-DAT_00c7cf24,-DAT_00c7cf28);
  Mat44_AddTransformedOffset(&local_10);
  puVar2 = (undefined4 *)TheProduct(local_98 + 0x10);
  puVar5 = local_98;
  iVar6 = 8;
  do {
    *puVar5 = *puVar2;
    puVar5[1] = puVar2[1];
    puVar5 = puVar5 + 2;
    puVar2 = puVar2 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  thunk_GxMatrixRecord_Copy16IntoDirtySlot();
  pfVar3 = (float *)TransformOfAPoint(param_1 + 0xd4);
  _DAT_00ca7edc = *pfVar3;
  _DAT_00ca7ee0 = pfVar3[1];
  _DAT_00ca7ee4 = pfVar3[2];
  pfVar3 = (float *)TransformOfAPoint(param_1 + 0xd4);
  _DAT_00ca8018 = *pfVar3;
  local_10 = _DAT_00ca8018 - _DAT_00ca7edc;
  _DAT_00ca801c = pfVar3[1];
  _DAT_00ca8020 = pfVar3[2];
  local_c = _DAT_00ca801c - _DAT_00ca7ee0;
  local_8 = _DAT_00ca8020 - _DAT_00ca7ee4;
  fVar1 = local_c * local_c + local_10 * local_10 + local_8 * local_8;
  if (_DAT_0080c4f4 < fVar1) {
    fVar1 = _DAT_007ff9d8 / SQRT(fVar1);
    local_10 = local_10 * fVar1;
    local_c = local_c * fVar1;
    local_8 = local_8 * fVar1;
  }
  _DAT_00ca7ef0 = local_10;
  _DAT_00ca7ef4 = local_c;
  _DAT_00ca7ef8 = local_8;
  fVar8 = (float10)MonsterMove_Vec3Dot();
  _DAT_00ca7efc = (float)-fVar8;
  StoreArgs_DAT_00cde5b0_DAT_00cde5b4();
  _DAT_00ca802c = param_1;
  Collide_WalkListThenCbe320_SetCde5ac1(param_1 + 0x94,local_98[0x20]);
  piVar7 = (int *)(param_1 + 0x160);
  if (*(int *)(param_1 + 0x160) != 0) {
    piVar4 = (int *)CMapLight_Destroy_DecodeLinkPtr(0xffffffff);
    *piVar4 = *piVar7;
    *(undefined4 *)(*piVar7 + 4) = *(undefined4 *)(param_1 + 0x164);
    *piVar7 = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  return;
}

