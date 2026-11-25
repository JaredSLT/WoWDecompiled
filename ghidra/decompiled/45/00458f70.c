
undefined4 SoundDef_VariationCount(void)

{
  int iVar1;
  
  iVar1 = SoundDef_PtrAtIndexOrZero();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x94);
  }
  return 0;
}

