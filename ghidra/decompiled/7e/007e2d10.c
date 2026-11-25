
int __fastcall FT_af_latin_metrics_init_widths(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *extraout_EDX;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_18;
  int *local_14;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x10);
  *(int *)(iVar2 + 4) = 0;
  *(int *)(iVar2 + 8) = 0;
  local_8 = 32000;
  iVar4 = FT_Face_ForwardCharmapMethod();
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = FT_LoadGlyphIndexOrRender(1);
  if ((iVar4 == 0) && (iVar4 = AF_FillSegmentsFromOutlOr6(), iVar4 == 0)) {
    Contour_BuildModePairBandRecords();
    Contour_LinkClosestOppositeRecords();
    uVar8 = *(uint *)(iVar1 + 0x44);
    uVar5 = *(int *)(iVar1 + 0x40) * 0x38 + uVar8;
    iVar6 = iVar2 + 0x3c;
    local_18 = 2;
    local_14 = (int *)(iVar2 + 8);
    do {
      iVar7 = 0;
      for (; uVar8 < uVar5; uVar8 = uVar8 + 0x38) {
        uVar3 = *(uint *)(uVar8 + 0x28);
        if (((uVar3 != 0) && (*(uint *)(uVar3 + 0x28) == uVar8)) && (uVar8 < uVar3)) {
          iVar9 = *(int *)(uVar8 + 0x14) - *(int *)(uVar3 + 0x14);
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar7 < 0xc) {
            *(int *)(iVar6 + iVar7 * 4) = iVar9;
            iVar7 = iVar7 + 1;
          }
        }
      }
      FT_af_latin_SortIntsAsc();
      *local_14 = iVar7;
      if ((0 < iVar7) && (*extraout_EDX < local_8)) {
        local_8 = *extraout_EDX;
      }
      uVar8 = *(uint *)(iVar1 + 0x4c);
      iVar6 = iVar2 + 0xc;
      uVar5 = *(int *)(iVar1 + 0x48) * 0x38 + uVar8;
      local_18 = local_18 + -1;
      local_14 = (int *)(iVar2 + 4);
    } while (local_18 != 0);
    if (local_8 == 32000) {
      local_8 = 0x32;
    }
    *(int *)(*(int *)(param_1 + 0x14) + 0x14) = local_8 / 5;
  }
  return iVar4;
}

