
undefined4 __fastcall TTGlyph_LookupTableByByteId(int param_1,ushort param_2)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  if (0 < *(short *)(param_1 + 0x21a)) {
    uVar1 = 0;
    do {
      if (*(byte *)(*(int *)(param_1 + 0x21c) + uVar1 * 8) == param_2) {
        return *(undefined4 *)(*(int *)(param_1 + 0x21c) + 4 + (uint)uVar2 * 8);
      }
      uVar2 = uVar2 + 1;
      uVar1 = (uint)uVar2;
    } while ((int)uVar1 < (int)*(short *)(param_1 + 0x21a));
  }
  return 0;
}

