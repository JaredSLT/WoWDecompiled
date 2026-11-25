
int __fastcall Return0x18_when_param_eq_7(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = ((param_1 == 7) - 1 & 0xffffffe7) + 0x18;
  }
  return iVar1;
}

