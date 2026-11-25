
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleMessageFrame_PushWrappedText(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (param_2 == 0) {
    SErr_SetCachedError();
    return;
  }
  if (*(int *)(param_1 + 0x318) != 0) {
    CSimpleMessageFrame_ShiftLinesAndDrop();
    iVar2 = *(int *)(*(int *)(param_1 + 0x370) + 8);
    *(undefined4 *)(iVar2 + 8) = *param_3;
    CSimpleFontString_SetText(param_2,1);
    GfxColorTex_ApplyRgbaIfChanged();
    CSimpleMessageFrame_ShowLineWithDurations(iVar2,*(undefined4 *)(param_1 + 0x34c),*(undefined4 *)(param_1 + 0x350));
    fVar3 = (float10)(**(code **)(*(int *)(*(int *)(iVar2 + 0xc) + 0x24) + 0x20))();
    fVar4 = (float10)FontString_ReturnE4OrStoreLineH();
    Crt_RoundDoubleViaFrnd((double)((float10)(float)fVar3 / fVar4 + (float10)_DAT_00803078));
    uVar1 = TheTruncateItCalls();
    if ((1 < uVar1) && (uVar1 < *(uint *)(param_1 + 0x318))) {
      iVar2 = uVar1 - 1;
      do {
        CSimpleMessageFrame_ShiftLinesAndDrop();
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}

