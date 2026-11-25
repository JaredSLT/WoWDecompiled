
void __fastcall TTGlyph_MetricsUnlessCompTag(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  ushort uVar9;
  undefined4 *puVar10;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  short local_1c [2];
  uint local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = *param_1;
  iVar5 = param_1[1];
  iVar2 = param_1[2];
  local_c = 0x10000;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    local_c = *(undefined4 *)(iVar5 + 0x14);
  }
  local_14 = param_2;
  local_8 = iVar2;
  if (*(int *)(iVar2 + 0x48) == 0x636f6d70) {
    local_30 = param_1[9];
    local_2c = param_1[10];
    local_28 = param_1[0xb];
    local_24 = param_1[0xc];
  }
  else {
    *(uint *)(iVar2 + 0x7c) = *(uint *)(iVar2 + 0x7c) & 0xfffffdff;
    Outline_CopyGrownPointsThenAdvance();
    puVar7 = (undefined4 *)(**(int **)(iVar2 + 0x94) + 0x14);
    puVar10 = (undefined4 *)(iVar2 + 0x6c);
    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    PointList_AddXY(0);
    PointList_WriteMinMax();
    if ((*(byte *)(param_1 + 4) & 2) == 0) {
      local_30 = local_30 & 0xffffffc0;
      local_2c = local_2c & 0xffffffc0;
      local_28 = local_28 + 0x3f & 0xffffffc0;
      local_24 = local_24 + 0x3f & 0xffffffc0;
    }
  }
  *(int *)(local_8 + 0x38) = param_1[0xe];
  *(uint *)(local_8 + 0x20) = local_30;
  *(uint *)(local_8 + 0x24) = local_24;
  *(int *)(local_8 + 0x28) = param_1[0x12] - param_1[0x10];
  if ((*(char *)(local_10 + 0x128) == '\0') || (*(short *)(local_10 + 0x14e) == 0)) {
    if (*(short *)(local_10 + 0x16c) == -1) {
      uVar1 = *(ushort *)(local_10 + 0xe0);
      uVar9 = *(short *)(local_10 + 0xde) + *(short *)(local_10 + 0xdc);
    }
    else {
      uVar1 = *(ushort *)(local_10 + 0x1b6);
      uVar9 = *(short *)(local_10 + 0x1b2) - *(short *)(local_10 + 0x1b4);
    }
    local_1c[0] = (short)uVar1 / 2;
    local_18 = (uint)uVar9 + (uint)uVar1;
  }
  else {
    U16Pair_LoadByCount22(local_1c,&local_18);
  }
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    Fixed16_MulFix();
    iVar2 = Fixed16_MulFix();
    uVar8 = iVar2 - local_24;
    uVar3 = Fixed16_MulFix();
  }
  else {
    uVar3 = local_18 & 0xffff;
    uVar8 = (param_1[0xc] + (int)local_1c[0]) - local_24;
  }
  *(uint *)(local_8 + 0x3c) = local_18 & 0xffff;
  uVar4 = (int)(local_30 - local_28) / 2;
  if ((*(byte *)(param_1 + 4) & 2) == 0) {
    uVar4 = uVar4 & 0xffffffc0;
    uVar8 = uVar8 + 0x3f & 0xffffffc0;
    uVar3 = uVar3 + 0x20 & 0xffffffc0;
  }
  *(uint *)(local_8 + 0x2c) = uVar4;
  *(uint *)(local_8 + 0x30) = uVar8;
  *(uint *)(local_8 + 0x34) = uVar3;
  if (((iVar5 != 0) && ((*(byte *)(param_1 + 4) & 2) == 0)) && (iVar5 = TTGlyph_LookupTableByByteId(), iVar5 != 0))
  {
    *(uint *)(local_8 + 0x28) = (uint)*(byte *)(iVar5 + local_14) << 6;
  }
  *(uint *)(local_8 + 0x18) = local_28 - local_30;
  *(uint *)(local_8 + 0x1c) = local_24 - local_2c;
  return;
}

