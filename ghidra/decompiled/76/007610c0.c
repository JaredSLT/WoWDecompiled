
void __fastcall StoreMaskedFloatBits_ClearFrac(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_2;
  iVar2 = (uVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar2 < 0) {
    *param_1 = 0;
    return;
  }
  if (iVar2 < 0x17) {
    *param_1 = -0x80000000 >> ((char)iVar2 + 8U & 0x1f) & uVar1;
    return;
  }
  *param_1 = uVar1;
  return;
}

