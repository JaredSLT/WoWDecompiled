
void __fastcall SFile_DecryptDwordSpan(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = -0x11111112;
  for (param_2 = param_2 >> 2; param_2 != 0; param_2 = param_2 - 1) {
    iVar1 = iVar1 + *(int *)(DAT_00c53fbc + 0x1000 + (param_3 & 0xff) * 4);
    uVar2 = *param_1 ^ iVar1 + param_3;
    iVar1 = iVar1 * 0x21 + 3 + uVar2;
    *param_1 = uVar2;
    param_1 = param_1 + 1;
    param_3 = param_3 >> 0xb | ~param_3 * 0x200000 + 0x11111111;
  }
  return;
}

