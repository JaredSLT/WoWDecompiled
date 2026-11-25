
undefined4 SoundDef_FlagBit1Clear(void)

{
  int iVar1;
  
  iVar1 = SoundDef_PtrAtIndexOrZero();
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x7c) & 2) == 0)) {
    return 1;
  }
  return 0;
}

