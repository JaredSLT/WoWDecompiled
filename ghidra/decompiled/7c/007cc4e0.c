
void __thiscall StatusBar_Color324Clear340(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x324) != 0) {
    GfxColorTex_ApplyRgbaIfChanged(param_2);
  }
  *(undefined4 *)(param_1 + 0x340) = 0;
  return;
}

