
void __fastcall Fixed16_AlignFourExtents(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Fixed16_MulFix();
  *(uint *)(param_2 + 0xc) = iVar1 + 0x20U & 0xffffffc0;
  iVar1 = Fixed16_MulFix();
  *(uint *)(param_2 + 0x10) = iVar1 + 0x20U & 0xffffffc0;
  iVar1 = Fixed16_MulFix();
  *(uint *)(param_2 + 0x14) = iVar1 + 0x20U & 0xffffffc0;
  iVar1 = Fixed16_MulFix();
  *(uint *)(param_2 + 0x18) = iVar1 + 0x20U & 0xffffffc0;
  return;
}

