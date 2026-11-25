
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleFontString_StoreSpacingF4(int param_1,float param_2)

{
  if (param_2 < DAT_007ffd74) {
    param_2 = 0.0;
  }
  if (_DAT_008029d4 <= ABS(param_2 - *(float *)(param_1 + 0xf4))) {
    *(float *)(param_1 + 0xf4) = param_2;
    *(undefined4 *)(param_1 + 0x100) = 0;
    if (*(int *)(param_1 + 0xf8) != 0) {
      CSimpleFontString_RebuildTextBlock();
    }
  }
  return;
}

