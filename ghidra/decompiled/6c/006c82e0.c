
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: The fade writer */

void __thiscall TheFadeWriter(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8) * 0x1c;
  uVar1 = 0xff;
  if (param_2 < *(uint *)(&DAT_00ce882c + iVar3)) {
    uVar2 = TheTruncateItCalls();
    if (uVar2 < 0x100) {
      uVar1 = (undefined1)uVar2;
    }
    else {
      uVar1 = 0xff;
    }
    TheTruncateItCalls();
  }
  else if (*(uint *)(&DAT_00ce8830 + iVar3) <= param_2) {
    uVar1 = TheTruncateItCalls();
    TheTruncateItCalls();
  }
  *(undefined1 *)(param_1 + 0x23) = uVar1;
  FontGlyph_SetColorOrError57();
  FontGlyph_SetShadowUnlessFlag5cNeg(&DAT_00ce8804);
  return;
}

