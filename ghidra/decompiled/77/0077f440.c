
void __thiscall Backdrop_StoreByte64ColorApplyChildren(int param_1,undefined1 *param_2)

{
  *(undefined1 *)(param_1 + 0x67) = param_2[3];
  *(undefined1 *)(param_1 + 0x66) = param_2[2];
  *(undefined1 *)(param_1 + 0x65) = param_2[1];
  *(undefined1 *)(param_1 + 100) = *param_2;
  if (*(int *)(param_1 + 4) != 0) {
    GfxColorTex_ApplyRgbaIfChanged(param_2);
  }
  if (*(int *)(param_1 + 8) != 0) {
    GfxColorTex_ApplyRgbaIfChanged(param_2);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    GfxColorTex_ApplyRgbaIfChanged(param_2);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    GfxColorTex_ApplyRgbaIfChanged(param_2);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    GfxColorTex_ApplyRgbaIfChanged(param_2);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    GfxColorTex_ApplyRgbaIfChanged(param_2);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    GfxColorTex_ApplyRgbaIfChanged(param_2);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    GfxColorTex_ApplyRgbaIfChanged(param_2);
  }
  return;
}

