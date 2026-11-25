
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CTexture_LogUsageReport(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint local_40 [7];
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  undefined4 uStack_10;
  uint local_c;
  uint local_8;
  
  uVar3 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  uStack_10 = param_1;
  if (((DAT_00905828 & 1) == 0) && (DAT_00905828 != 0)) {
    local_8 = DAT_00905828;
  }
  else {
    local_8 = 0;
  }
  for (; ((local_8 & 1) == 0 && (local_8 != 0)); local_8 = *(uint *)(DAT_00905820 + 4 + local_8)) {
    if (*(int *)(local_8 + 0x140) != 0) {
      if (local_24 < uVar3 + 1) {
        iVar1 = local_18;
        if (local_18 == 0) {
          iVar1 = CTexture_LogUsageReport_Pow2Cap();
        }
        CTexture_LogUsageReport_RoundUp(uVar3 + 1,iVar1);
        CTexturePtr_SetCapacity();
        uVar3 = local_20;
      }
      puVar4 = (uint *)(local_1c + uVar3 * 4);
      uVar3 = uVar3 + 1;
      local_20 = uVar3;
      if (puVar4 != (uint *)0x0) {
        *puVar4 = local_8;
      }
    }
  }
  CRT_qsort(local_1c,uVar3,4,CallCmp_BothField0c_Cap7fffffff);
  local_8 = 0;
  puVar4 = local_40;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  thunk_StormLog_VPrintStampAndFlush(param_1,s__________________________________008357e8);
  local_c = 0;
  if (local_20 != 0) {
    do {
      iVar1 = *(int *)(local_1c + local_c * 4);
      if (*(int *)(iVar1 + 0x140) != 0) {
        uVar3 = *(uint *)(iVar1 + 0x150);
        thunk_StormLog_VPrintStampAndFlush(param_1,s__s____s____dx_dx_dbit_____s__u___0083589c,iVar1 + 0xc,
                     s_GxTex_Unknown_00835280 + *(int *)(iVar1 + 0x14c) * 0x20,
                     *(undefined4 *)(iVar1 + 0x144),*(undefined4 *)(iVar1 + 0x148),
                     *(undefined2 *)(&DAT_00802610 + *(int *)(iVar1 + 0x14c) * 2),
                     s_GxTex_Nearest_008353a0 + (uVar3 & 7) * 0x20,uVar3 >> 3 & 1,uVar3 >> 4 & 1,
                     uVar3 >> 5 & 1,uVar3 >> 6 & 1,uVar3 >> 7 & 1,uVar3 >> 9 & 0x1f);
        iVar1 = GxFmt_SumBlockMipBytes_0080264c(*(undefined4 *)(iVar1 + 0x144),*(undefined4 *)(iVar1 + 0x148));
        uVar3 = 0;
        do {
          iVar2 = SStr_FindSubstrStrnicmp_Alt();
          if (iVar2 != 0) {
            local_40[uVar3] = local_40[uVar3] + iVar1;
            break;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 7);
        local_8 = local_8 + iVar1;
        param_1 = uStack_10;
      }
      local_c = local_c + 1;
    } while (local_c < local_20);
  }
  thunk_StormLog_VPrintStampAndFlush(param_1,s__________________________________008357e8);
  uVar3 = 0;
  do {
    local_14 = *(uint *)((int)local_40 + uVar3);
    uStack_10 = 0;
    thunk_StormLog_VPrintStampAndFlush(param_1,s__s_Texture_in_Mbytes____2f_00835880,
                 *(undefined4 *)((int)&PTR_s_character_00835460 + uVar3),
                 (double)((float)local_14 * _DAT_008026bc));
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x1c);
  thunk_StormLog_VPrintStampAndFlush(param_1,s__________________________________008357e8);
  local_14 = local_8;
  uStack_10 = 0;
  thunk_StormLog_VPrintStampAndFlush(param_1,s_Total_Texture_in_Mbytes____2f_00835860,
               (double)((float)local_8 * _DAT_008026bc));
  thunk_StormLog_VPrintStampAndFlush(param_1,s_Total_textures__d_00835840,local_20);
  thunk_StormLog_VPrintStampAndFlush(param_1,s__________________________________008357e8);
  CTexture_LogUnusedFormats();
  if (local_1c != 0) {
    SMem3_FreeLockedAlways1();
  }
  return;
}

