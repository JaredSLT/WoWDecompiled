
int __fastcall CFF_LoadCharstringOutlineOrComp(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_31c;
  undefined4 local_54;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x2b0);
  if ((param_4 & 0x400) != 0) {
    param_4 = param_4 | 3;
  }
  *(undefined4 *)(param_1 + 0x9c) = 0x10000;
  *(undefined4 *)(param_1 + 0xa0) = 0x10000;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x14);
  }
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  if (((param_4 & 1) != 0) || (bVar1 = true, (param_4 & 2) != 0)) {
    bVar1 = false;
  }
  *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
  GlyphLoad_ClearBindStoreMode(param_2,param_1);
  local_c = FT_Stream_TakeIndexedFrameOrErr6(&local_8,&local_20);
  if (local_c == 0) {
    Glyph_CopyCachedRangeMetrics();
    local_c = CFF_ExecCharstringNearAf(local_20);
    FT_Stream_ReleaseFrameIf14Clear();
  }
  CopyFiveDwordsFromPlus10IntoPlus8Plus6c();
  iVar3 = local_c;
  if (local_c == 0) {
    if (*(int *)(param_1 + 0x48) == 0x636f6d70) {
      *(undefined4 *)(param_1 + 0x20) = local_31c;
      *(undefined4 *)(param_1 + 0x28) = local_54;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x28) = local_54;
    *(undefined4 *)(param_1 + 0x38) = local_54;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    if ((param_2 != 0) && (*(ushort *)(param_2 + 0xe) < 0x18)) {
      *(undefined4 *)(param_1 + 0x7c) = 0x100;
    }
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 4;
    if ((param_4 & 1) == 0) {
      param_3 = (int)*(short *)(param_1 + 0x6e);
      local_8 = *(undefined4 *)(param_1 + 0xa0);
      puVar4 = *(undefined4 **)(param_1 + 0x70);
      if (0 < param_3) {
        do {
          uVar2 = Fixed16_MulFix();
          *puVar4 = uVar2;
          uVar2 = Fixed16_MulFix();
          puVar4[1] = uVar2;
          puVar4 = puVar4 + 2;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      PointList_WriteMinMax();
      uVar2 = Fixed16_MulFix();
      *(undefined4 *)(param_1 + 0x28) = uVar2;
      uVar2 = Fixed16_MulFix();
      *(undefined4 *)(param_1 + 0x34) = uVar2;
      uVar2 = Fixed16_MulFix();
      *(undefined4 *)(param_1 + 0x2c) = uVar2;
      uVar2 = Fixed16_MulFix();
      *(undefined4 *)(param_1 + 0x30) = uVar2;
    }
    iVar3 = local_c;
    PointList_WriteMinMax();
    if (bVar1) {
      local_18 = local_18 & 0xffffffc0;
      local_1c = local_1c & 0xffffffc0;
      local_14 = local_14 + 0x3f & 0xffffffc0;
      local_10 = local_10 + 0x3f & 0xffffffc0;
    }
    *(uint *)(param_1 + 0x18) = local_14 - local_1c;
    *(uint *)(param_1 + 0x1c) = local_10 - local_18;
    *(uint *)(param_1 + 0x20) = local_1c;
    *(uint *)(param_1 + 0x24) = local_10;
  }
  return iVar3;
}

