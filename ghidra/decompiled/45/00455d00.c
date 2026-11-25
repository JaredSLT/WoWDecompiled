
int __fastcall ScaleMul7Shift6_Bias0x3e(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 7 + (param_1 * 7 >> 6);
  iVar1 = iVar1 + (iVar1 >> 0xc);
  return (iVar1 >> 0x18) + 0x3e + iVar1 >> 6;
}

