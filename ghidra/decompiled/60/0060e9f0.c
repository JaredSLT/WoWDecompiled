
uint __fastcall Unit_C_ShapeshiftBit0Clear(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(*(int *)(param_1 + 0x110) + 0x212);
  if (bVar1 == 0) {
    return CONCAT31((int3)((uint)*(int *)(param_1 + 0x110) >> 8),bVar1);
  }
  if (DAT_00c0d778 < (int)(uint)bVar1) {
    return ~uRam0000002c & 1;
  }
  return ~*(uint *)(*(int *)(DAT_00c0d774 + (uint)bVar1 * 4) + 0x2c) & 1;
}

