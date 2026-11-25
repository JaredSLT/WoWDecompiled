
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CSimpleEditBox_HitTestCharIndex(int param_1,float param_2,float param_3,int *param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  iVar3 = CLayoutFrame_CopyCachedRect(&local_1c);
  if (iVar3 == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x318) & 8) == 0) {
    iVar3 = *(int *)(param_1 + 0x32c);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x334);
  }
  local_8 = *(float *)(*(int *)(param_1 + 0x328) + 0xf4);
  fVar7 = (float10)FontString_ReturnE4OrStoreLineH(1);
  fVar7 = (float10)HTEXTFONT_QuantizeByDeviceSpan((float)(fVar7 * (float10)*(float *)(param_1 + 0x7c)));
  local_c = (float)fVar7;
  fVar7 = (float10)HTEXTFONT_QuantizeByDeviceSpan(local_8 * *(float *)(param_1 + 0x7c));
  uVar6 = 0;
  local_8 = (float)(fVar7 + (float10)local_c);
  if ((*(byte *)(param_1 + 0x318) & 2) != 0) {
    fVar2 = (local_14 - local_1c) - (param_3 - local_1c);
    for (; (local_8 < fVar2 && (uVar6 < *(int *)(param_1 + 0x37c) - 2U)); uVar6 = uVar6 + 1) {
      fVar2 = fVar2 - local_8;
    }
  }
  if (((byte)*(undefined4 *)(*(int *)(param_1 + 0x328) + 0x120) & 7) == 2) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x380) + uVar6 * 4);
    fVar7 = (float10)CSimpleFontString_MeasureArgWidthE0(iVar5 + iVar3,
                                  *(int *)(*(int *)(param_1 + 0x380) + 4 + uVar6 * 4) - iVar5);
    fVar7 = (((float10)local_10 - (float10)local_18) - fVar7) * (float10)_DAT_007ffa24;
    local_18 = (float)((float10)local_18 + fVar7);
    local_10 = (float)((float10)local_10 - fVar7);
  }
  param_2 = param_2 - local_18;
  if (param_2 < DAT_007ffd74) {
    *param_4 = 0;
    return 1;
  }
  if (local_10 < param_2) {
    param_2 = local_10;
  }
  iVar5 = *(int *)(param_1 + 0x328);
  uVar4 = *(uint *)(iVar5 + 0x120) & 7;
  if (uVar4 != 0) {
    if (uVar4 < 3) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x380) + uVar6 * 4);
      iVar5 = CSimpleFontString_DrawAtScaledXIfE0(iVar1 + iVar3,*(int *)(*(int *)(param_1 + 0x380) + 4 + uVar6 * 4) - iVar1
                           ,param_2 / *(float *)(iVar5 + 0x7c));
      if (iVar3 == *(int *)(param_1 + 0x32c)) {
        iVar5 = CSimpleEditBox_SumRunSpan(*(undefined4 *)(*(int *)(param_1 + 0x380) + uVar6 * 4),iVar5,0);
      }
      *param_4 = *(int *)(*(int *)(param_1 + 0x380) + uVar6 * 4) + iVar5;
    }
    else if (uVar4 == 4) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x380) + uVar6 * 4);
      iVar5 = CSimpleFontString_DrawSnapScaledXYIfE0(iVar1 + iVar3,*(int *)(*(int *)(param_1 + 0x380) + 4 + uVar6 * 4) - iVar1
                           ,((local_10 - local_18) - param_2) / *(float *)(iVar5 + 0x7c));
      if (iVar3 == *(int *)(param_1 + 0x32c)) {
        iVar5 = CSimpleEditBox_SumRunSpan(*(undefined4 *)(*(int *)(param_1 + 0x380) + uVar6 * 4),iVar5,0);
      }
      *param_4 = *(int *)(*(int *)(param_1 + 0x380) + 4 + uVar6 * 4) - iVar5;
      return 1;
    }
  }
  return 1;
}

