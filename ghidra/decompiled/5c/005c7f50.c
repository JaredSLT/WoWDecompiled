
void __thiscall FontGlyphDesc_Move(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    GxuFontMisc_FreeGlyphBitmap();
    puVar2 = param_2;
    for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    *param_2 = 0;
  }
  return;
}

