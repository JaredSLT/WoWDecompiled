
int __fastcall Return_0x18_if_param_eq_6_else_neg1(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = ((param_1 == 6) - 1 & 0xffffffe7) + 0x18;
  }
  return iVar1;
}

