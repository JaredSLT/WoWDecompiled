
int __fastcall Return18_IfParam5_ElseNeg1_Or0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = ((param_1 == 5) - 1 & 0xffffffe7) + 0x18;
  }
  return iVar1;
}

