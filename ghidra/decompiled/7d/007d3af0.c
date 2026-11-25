
void __fastcall TTGlyph_DivFixWhThenFitScale(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  if ((*(byte *)(*param_1 + 0xb0) & 8) == 0) {
    iVar1 = FT_DivFixShift16();
    param_1[4] = iVar1;
    iVar1 = FT_DivFixShift16();
    *(short *)((int)param_1 + 0xe) = (short)((int)((uint)(param_3 * param_5) / 0x48) >> 6);
    *(short *)(param_1 + 3) = (short)((int)((uint)(param_2 * param_4) / 0x48) >> 6);
    param_1[5] = iVar1;
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0xffff;
  TTGlyph_FitScaleOrCopySeven();
  return;
}

