
undefined4 __fastcall SoundDef_StoreBit9At7c(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = SoundDef_PtrAtIndexOrZero();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(iVar1 + 0x7c) >> 9 & 0xffffff01;
  *param_2 = (char)uVar2;
  return CONCAT31((int3)(uVar2 >> 8),1);
}

