
int __fastcall FT_af_latin_metrics_init_blues(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  short *psVar11;
  uint uVar12;
  int local_90 [12];
  int local_60 [12];
  undefined4 local_30;
  char *local_2c;
  int local_28;
  char *local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  undefined **local_8;
  
  iVar3 = *(int *)(param_1 + 0x10);
  local_28 = *(int *)(param_1 + 0xc);
  local_30 = *(undefined4 *)(local_28 + 0x5c);
  local_10 = *(int *)(local_28 + 0x54);
  iVar2 = FT_Face_SelectCharmapByEncoding();
  if (iVar2 == 0) {
    piVar9 = (int *)(iVar3 + 0x80);
    local_8 = &PTR_DAT_00881c2c;
    do {
      local_24 = *local_8;
      local_2c = local_24 + 0xc;
      local_18 = 0;
      local_14 = 0;
      local_c = piVar9;
      if (local_24 < local_2c) {
        do {
          if (*local_24 == '\0') break;
          iVar3 = FT_Face_ForwardCharmapMethod();
          if (((iVar3 != 0) && (iVar3 = FT_LoadGlyphIndexOrRender(1), iVar3 == 0)) &&
             (0 < *(short *)(local_10 + 0x6e))) {
            local_20 = *(uint *)(local_10 + 0x70);
            uVar1 = local_20 + *(short *)(local_10 + 0x6e) * 8;
            uVar4 = local_20 + 8;
            uVar12 = local_20;
            if ((local_8 == &PTR_DAT_00881c2c) || (local_8 == &PTR_s_xzroesc_00881c34)) {
              for (; uVar4 < uVar1; uVar4 = uVar4 + 8) {
                if (*(int *)(uVar12 + 4) < *(int *)(uVar4 + 4)) {
                  uVar12 = uVar4;
                }
              }
            }
            else {
              for (; uVar4 < uVar1; uVar4 = uVar4 + 8) {
                if (*(int *)(uVar4 + 4) < *(int *)(uVar12 + 4)) {
                  uVar12 = uVar4;
                }
              }
            }
            iVar3 = 0;
            iVar2 = (int)(uVar12 - local_20) >> 3;
            local_1c = 0;
            if (0 < *(short *)(local_10 + 0x6c)) {
              psVar11 = *(short **)(local_10 + 0x78);
              do {
                iVar8 = (int)*psVar11;
                piVar9 = local_c;
                if (iVar2 <= iVar8) {
                  if (-1 < iVar8) {
                    iVar3 = *(int *)(uVar12 + 4);
                    iVar5 = iVar2;
                    do {
                      iVar7 = iVar8;
                      if (local_1c < iVar5) {
                        iVar7 = iVar5 + -1;
                      }
                      iVar5 = *(int *)(local_20 + 4 + iVar7 * 8) - iVar3;
                      iVar6 = iVar2;
                    } while (((-6 < iVar5) && (iVar5 < 6)) && (iVar5 = iVar7, iVar7 != iVar2));
                    do {
                      iVar5 = local_1c;
                      if (iVar6 < iVar8) {
                        iVar5 = iVar6 + 1;
                      }
                      iVar6 = *(int *)(local_20 + 4 + iVar5 * 8) - iVar3;
                    } while (((-6 < iVar6) && (iVar6 < 6)) && (iVar6 = iVar5, iVar5 != iVar2));
                    if (((*(byte *)(*(int *)(local_10 + 0x74) + iVar7) & 3) == 1) &&
                       ((*(byte *)(*(int *)(local_10 + 0x74) + iVar5) & 3) == 1)) {
                      local_60[local_18] = iVar3;
                      local_18 = local_18 + 1;
                      piVar9 = local_c;
                    }
                    else {
                      local_90[local_14] = iVar3;
                      local_14 = local_14 + 1;
                      piVar9 = local_c;
                    }
                  }
                  break;
                }
                local_1c = iVar8 + 1;
                iVar3 = iVar3 + 1;
                psVar11 = psVar11 + 1;
              } while (iVar3 < *(short *)(local_10 + 0x6c));
            }
          }
          local_24 = local_24 + 1;
        } while (local_24 < local_2c);
      }
      iVar2 = local_14;
      iVar3 = local_18;
      FT_af_latin_SortIntsAsc();
      FT_af_latin_SortIntsAsc();
      if (iVar3 == 0) {
        if (iVar2 == 0) {
          piVar9[-5] = -10000;
          *piVar9 = -10000;
        }
        else {
          iVar3 = local_90[iVar2 / 2];
          *piVar9 = iVar3;
          piVar9[-5] = iVar3;
        }
      }
      else {
        iVar3 = iVar3 / 2;
        if (iVar2 == 0) {
          iVar3 = local_60[iVar3];
          *piVar9 = iVar3;
          piVar9[-5] = iVar3;
        }
        else {
          piVar9[-5] = local_60[iVar3];
          *piVar9 = local_90[iVar2 / 2];
        }
      }
      iVar3 = *piVar9;
      iVar2 = piVar9[-5];
      if (iVar3 != iVar2) {
        if ((local_8 == &PTR_DAT_00881c2c) || (local_8 == &PTR_s_xzroesc_00881c34)) {
          bVar10 = true;
        }
        else {
          bVar10 = false;
        }
        if (iVar2 <= iVar3 != bVar10) {
          iVar3 = (iVar3 + iVar2) / 2;
          piVar9[-5] = iVar3;
          *piVar9 = iVar3;
        }
      }
      local_8 = local_8 + 1;
      piVar9 = piVar9 + 1;
    } while ((int)local_8 < 0x881c40);
    local_c = piVar9;
    FT_Face_SetCharmap();
    iVar2 = 0;
  }
  return iVar2;
}

