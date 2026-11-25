
void __thiscall CSimpleStatusBar_ColorBarIfPresent(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x324) != 0) {
    GfxColorTex_ApplyRgbaIfChanged(param_2);
  }
  return;
}

