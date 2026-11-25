
undefined4 __thiscall FT_LoadGlyphAfterCharmapOrErr23(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FT_Face_ForwardCharmapMethod();
  }
  uVar1 = FT_LoadGlyphIndexOrRender(param_2);
  return uVar1;
}

