
void __thiscall Backdrop_StoreByte60ColorApply(int *param_1,undefined1 *param_2)

{
  *(undefined1 *)((int)param_1 + 99) = param_2[3];
  *(undefined1 *)((int)param_1 + 0x62) = param_2[2];
  *(undefined1 *)((int)param_1 + 0x61) = param_2[1];
  *(undefined1 *)(param_1 + 0x18) = *param_2;
  if (*param_1 != 0) {
    GfxColorTex_ApplyRgbaIfChanged(param_2);
  }
  return;
}

