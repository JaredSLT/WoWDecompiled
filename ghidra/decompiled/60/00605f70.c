
int __fastcall Unit_C_CacheFlag14Bit1(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xb30);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x14) & 2) != 0)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

