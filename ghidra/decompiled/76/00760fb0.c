
void __fastcall IeeeBits_FloorTowardNegInf(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = *param_2;
  iVar3 = (uVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar3 < 0) {
    puVar1 = &DAT_00cf0b64;
    if ((uVar2 * 2 & (int)uVar2 >> 0x1f) == 0) {
      puVar1 = &DAT_00cf0a3c;
    }
    *param_1 = *puVar1;
    return;
  }
  if (iVar3 < 0x17) {
    uVar4 = -0x80000000 >> ((char)(uVar2 >> 0x17) + 0x89U & 0x1f);
    if ((uVar2 * 2 & ~((int)uVar2 >> 0x1f)) == 0) {
      uVar4 = (uVar2 & 0x7fffff) + ~uVar4 & uVar4;
      *param_1 = (iVar3 + (uVar4 >> 0x17) + 0x7f) * 0x800000 | uVar4 & 0x7fffff | 0x80000000;
      return;
    }
    uVar2 = uVar2 & uVar4;
  }
  *param_1 = uVar2;
  return;
}

