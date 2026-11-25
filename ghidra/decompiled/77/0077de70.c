
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleEditBox_AnchorSpanTexture(int param_1,int param_2,float param_3,uint param_4)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int local_10;
  float local_8;
  
  if ((*(byte *)(param_1 + 0x318) & 8) == 0) {
    local_10 = *(int *)(param_1 + 0x32c);
  }
  else {
    local_10 = *(int *)(param_1 + 0x334);
  }
  fVar1 = *(float *)(*(int *)(param_1 + 0x328) + 0xf4);
  local_8 = 0.0;
  fVar8 = (float10)FontString_ReturnE4OrStoreLineH(1);
  fVar8 = (float10)HTEXTFONT_QuantizeByDeviceSpan((float)(fVar8 * (float10)*(float *)(param_1 + 0x7c)));
  fVar9 = (float10)HTEXTFONT_QuantizeByDeviceSpan(fVar1 * *(float *)(param_1 + 0x7c));
  iVar11 = *(int *)(param_1 + 0x380);
  puVar4 = (uint *)(iVar11 + 4);
  uVar7 = 0;
  uVar3 = *(int *)(param_1 + 0x37c) - 2;
  if (*puVar4 <= (uint)param_3) {
    local_8 = 0.0;
    do {
      if (uVar3 <= uVar7) break;
      local_8 = local_8 - (float)((fVar9 + (float10)(float)fVar8) /
                                 (float10)*(float *)(param_1 + 0x7c));
      puVar4 = puVar4 + 1;
      uVar7 = uVar7 + 1;
    } while (*puVar4 <= (uint)param_3);
  }
  uVar2 = *(uint *)(iVar11 + uVar7 * 4);
  uVar5 = (uint)param_3;
  if ((uint)param_3 < uVar2) {
    uVar5 = uVar2;
  }
  uVar2 = *(uint *)(iVar11 + 4 + uVar7 * 4);
  uVar6 = uVar2;
  if (param_4 < uVar2) {
    uVar6 = param_4;
  }
  if ((uVar7 < uVar3) && (uVar6 == uVar2)) {
    fVar8 = (float10)CSimpleFontString_MeasureWidthFc();
  }
  else {
    fVar8 = (float10)CSimpleFontString_MeasureArgWidthE0(uVar5 + local_10,uVar6 - uVar5);
  }
  thunk_CLayoutFrame_ReleaseAnchors();
  uVar3 = *(uint *)(*(int *)(param_1 + 0x328) + 0x120) & 7;
  if (uVar3 == 1) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x380) + uVar7 * 4);
    if (uVar5 == uVar3) {
      param_3 = 0.0;
    }
    else {
      fVar9 = (float10)CSimpleFontString_MeasureArgWidthE0(uVar3 + local_10,uVar5 - uVar3);
      param_3 = (float)fVar9;
    }
    iVar11 = *(int *)(param_1 + 0x328);
    if ((*(byte *)(param_1 + 0x318) & 2) == 0) {
      if (iVar11 == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = iVar11 + 0x24;
      }
      uVar12 = 3;
LAB_0077e155:
      uVar10 = 3;
    }
    else if (iVar11 == 0) {
      uVar12 = 0;
      iVar11 = 0;
      uVar10 = 0;
    }
    else {
      uVar12 = 0;
      iVar11 = iVar11 + 0x24;
      uVar10 = 0;
    }
  }
  else if (uVar3 == 2) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x380) + uVar7 * 4);
    if (uVar5 == uVar3) {
      param_3 = 0.0;
    }
    else {
      fVar9 = (float10)CSimpleFontString_MeasureArgWidthE0(uVar3 + local_10,uVar5 - uVar3);
      param_3 = (float)fVar9;
    }
    iVar11 = *(int *)(*(int *)(param_1 + 0x380) + uVar7 * 4);
    fVar9 = (float10)CSimpleFontString_MeasureArgWidthE0(iVar11 + local_10,
                                  *(int *)(*(int *)(param_1 + 0x380) + 4 + uVar7 * 4) - iVar11);
    iVar11 = *(int *)(param_1 + 0x328);
    param_3 = (float)((float10)param_3 - fVar9 * (float10)_DAT_007ffa24);
    if ((*(byte *)(param_1 + 0x318) & 2) == 0) {
      if (iVar11 == 0) {
        iVar11 = 0;
        uVar12 = 4;
      }
      else {
        iVar11 = iVar11 + 0x24;
        uVar12 = 4;
      }
      goto LAB_0077e155;
    }
    if (iVar11 == 0) {
      uVar12 = 1;
      iVar11 = 0;
      uVar10 = 0;
    }
    else {
      uVar12 = 1;
      iVar11 = iVar11 + 0x24;
      uVar10 = 0;
    }
  }
  else {
    if (uVar3 != 4) goto LAB_0077e163;
    uVar3 = *(uint *)(*(int *)(param_1 + 0x380) + 4 + uVar7 * 4);
    if (uVar5 == uVar3) {
      param_3 = 0.0;
    }
    else {
      fVar9 = (float10)CSimpleFontString_MeasureArgWidthE0(uVar5 + local_10,uVar3 - uVar5);
      param_3 = (float)-fVar9;
    }
    iVar11 = *(int *)(param_1 + 0x328);
    if ((*(byte *)(param_1 + 0x318) & 2) == 0) {
      if (iVar11 == 0) {
        iVar11 = 0;
        uVar12 = 5;
      }
      else {
        iVar11 = iVar11 + 0x24;
        uVar12 = 5;
      }
      goto LAB_0077e155;
    }
    if (iVar11 == 0) {
      uVar12 = 2;
      iVar11 = 0;
      uVar10 = 0;
    }
    else {
      uVar12 = 2;
      iVar11 = iVar11 + 0x24;
      uVar10 = 0;
    }
  }
  CLayoutFrame_SetPoint(uVar10,iVar11,uVar12,param_3,local_8,0);
LAB_0077e163:
  (**(code **)(*(int *)(param_2 + 0x24) + 0x14))((float)fVar8);
  CLayoutFrame_RefreshOrDefer(1);
  if (((int)uVar5 < (int)uVar6) && (_DAT_008029d4 <= ABS((float)fVar8))) {
    *(undefined4 *)(param_2 + 0xc4) = 1;
    CScriptRegion_LinkIfC4AndParentD4();
    return;
  }
  *(undefined4 *)(param_2 + 0xc4) = 0;
  CScriptRegion_UnlinkIfFieldC8();
  return;
}

