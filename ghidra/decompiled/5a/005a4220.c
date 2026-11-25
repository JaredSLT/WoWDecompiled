
int __fastcall Tga_PixelPtrIf32bpp_Copy(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    SErr_SetCachedError(0xf720007f);
    return 0;
  }
  if (*(char *)(param_1 + 0x18) != ' ') {
    SErr_SetCachedError(0xf720007d);
    iVar1 = 0;
  }
  return iVar1;
}

