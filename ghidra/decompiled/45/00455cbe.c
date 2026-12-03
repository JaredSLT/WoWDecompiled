
int __fastcall NoCallee_13(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 3 + (param_1 * 3 >> 4);
  iVar1 = iVar1 + (iVar1 >> 8);
  return (iVar1 >> 0x10) + 0xf + iVar1 >> 4;
}

