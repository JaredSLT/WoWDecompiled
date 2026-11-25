
void CHARCODEDESC_UnlinkFree(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  thunk_GxuFontMisc_FreeGlyphBitmap();
  CHARCODEDESC_UnlinkNode();
  piVar1 = (int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x18) != 0) {
    piVar2 = (int *)CHARCODEDESC_DecodeNext(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x1c);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  CHARCODEDESC_UnlinkNode();
  CHARCODEDESC_UnlinkNode();
  SMem3_FreeLockedAlways1(param_1,s___AUCHARCODEDESC___0085f674,0xfffffffe,0);
  return;
}

