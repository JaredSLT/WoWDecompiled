
undefined4 __fastcall LCDGfx_FillBlackIfBitmap(int *param_1)

{
  int iVar1;
  
  iVar1 = LCDBitmap_ReadField14();
  if (iVar1 != 0) {
    iVar1 = LCDGfx_GetBitmapHandle();
    if (iVar1 != 0) {
      LCDGfx_SelectDibAndColors();
      LCDGfx_FillBlackRect();
      (**(code **)(*param_1 + 100))(param_1 + 0x10);
      LCDGfx_RestoreDcObject();
      return 0;
    }
  }
  return 0x80004005;
}

