
uint __fastcall Unit_C_IndexedRow4NonNeg(int param_1)

{
  int iVar1;
  uint in_EAX;
  
  if (((-1 < param_1) && (param_1 <= DAT_00c0dd54)) &&
     (iVar1 = *(int *)(DAT_00c0dd50 + param_1 * 4), in_EAX = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),-1 < *(int *)(iVar1 + 4));
  }
  return in_EAX & 0xffffff00;
}

