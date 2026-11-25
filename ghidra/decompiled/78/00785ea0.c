
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleMessageFrame_LayoutVisibleLines(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    *(float *)(param_1 + 0x324) =
         *(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x334) + *(float *)(param_1 + 0x68);
    *(float *)(param_1 + 0x32c) =
         *(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x33c) * *(float *)(param_1 + 0x7c);
    *(float *)(param_1 + 800) =
         *(float *)(param_1 + 0x330) * *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 100);
    *(float *)(param_1 + 0x328) =
         *(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x338) * *(float *)(param_1 + 0x7c);
    fVar3 = *(float *)(*(int *)(param_1 + 0x344) + 0x48);
    fVar11 = (float10)HTEXTFONT_QuantizeByDeviceSpan(*(float *)(*(int *)(param_1 + 0x344) + 0x50) *
                                   *(float *)(param_1 + 0x7c));
    fVar12 = (float10)HTEXTFONT_QuantizeByDeviceSpan(fVar3 * *(float *)(param_1 + 0x7c));
    fVar3 = (float)(fVar12 + (float10)(float)fVar11);
    if (fVar12 + (float10)(float)fVar11 <= (float10)DAT_007ffd74) {
      *(undefined4 *)(param_1 + 0x318) = 0;
    }
    else {
      iVar7 = TheTruncateItCalls();
      *(int *)(param_1 + 0x318) = iVar7;
      if (ABS((float)(iVar7 + 1U) * fVar3 -
              (*(float *)(param_1 + 0x328) - *(float *)(param_1 + 800))) < _DAT_008029d4) {
        *(uint *)(param_1 + 0x318) = iVar7 + 1U;
      }
    }
    uVar9 = *(uint *)(param_1 + 0x318);
    if (uVar9 < *(uint *)(param_1 + 0x36c)) {
      iVar7 = uVar9 * 0xc;
      do {
        CScriptRegion_UnlinkIfFieldC8_2(*(undefined4 *)(*(int *)(param_1 + 0x370) + 8 + iVar7));
        uVar9 = uVar9 + 1;
        iVar7 = iVar7 + 0xc;
      } while (uVar9 < *(uint *)(param_1 + 0x36c));
    }
    uVar9 = *(uint *)(param_1 + 0x318);
    if (*(uint *)(param_1 + 0x36c) < uVar9) {
      if (*(uint *)(param_1 + 0x368) < uVar9) {
        iVar7 = *(int *)(param_1 + 0x374);
        if (iVar7 == 0) {
          iVar7 = FloorPow2OrClamp21StoreFieldC_RowCount(uVar9);
        }
        uVar8 = AlignUpWhenRemainder_RowCount(uVar9,iVar7);
        CSimpleMessageFrameLine_Resize(uVar8);
      }
      local_10 = *(uint *)(param_1 + 0x36c);
      if (local_10 < uVar9) {
        iVar7 = local_10 * 0xc;
        local_10 = uVar9 - local_10;
        do {
          if (*(int *)(param_1 + 0x370) + iVar7 != 0) {
            CSimpleMessageFrame_ConstructLine();
          }
          iVar7 = iVar7 + 0xc;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
    }
    else {
      local_10 = uVar9;
      if (uVar9 < *(uint *)(param_1 + 0x36c)) {
        do {
          SMem3_FreeLockedAlways1_48(0);
          local_10 = local_10 + 1;
        } while (local_10 < *(uint *)(param_1 + 0x36c));
      }
    }
    fVar6 = _DAT_007ff9d8;
    *(uint *)(param_1 + 0x36c) = uVar9;
    fVar6 = fVar6 / *(float *)(param_1 + 0x7c);
    fVar4 = *(float *)(param_1 + 0x334);
    local_8 = *(float *)(param_1 + 0x338);
    fVar1 = *(float *)(param_1 + 0x32c);
    fVar2 = *(float *)(param_1 + 0x324);
    if (*(int *)(param_1 + 0x354) == 0) {
      iVar7 = 1;
      local_c = 0;
      local_10 = 1;
    }
    else {
      local_10 = -1;
      iVar7 = -1;
      local_c = *(int *)(param_1 + 0x318) - 1;
    }
    if (local_c < *(uint *)(param_1 + 0x318)) {
      iVar10 = local_c * 0xc;
      do {
        iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x370) + 8 + iVar10) + 0xc);
        *(float *)(*(int *)(param_1 + 0x370) + iVar10) = fVar4 / *(float *)(param_1 + 0x7c);
        *(float *)(*(int *)(param_1 + 0x370) + 4 + iVar10) = local_8 / *(float *)(param_1 + 0x7c);
        CScriptRegion_SetParentLayerAndShow(param_1,2,
                     *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x370) + 8 + iVar10) + 0x18));
        (**(code **)(*(int *)(iVar5 + 0x24) + 0x14))((fVar1 - fVar2) * fVar6);
        CLayoutFrame_SetPoint(0,param_1 + 0x24,0,*(undefined4 *)(*(int *)(param_1 + 0x370) + iVar10),
                     -*(float *)(*(int *)(param_1 + 0x370) + 4 + iVar10),1);
        CSimpleFontString_BindFontParent(*(undefined4 *)(param_1 + 0x344));
        CSimpleFontString_SetBytes(*(undefined4 *)(param_1 + 0x340));
        local_8 = fVar6 * fVar3 + local_8;
        local_c = local_c + local_10;
        iVar10 = iVar10 + iVar7 * 0xc;
      } while (local_c < *(uint *)(param_1 + 0x318));
    }
  }
  return;
}

