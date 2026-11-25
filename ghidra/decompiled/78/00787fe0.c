
void __thiscall FontStringSpan_SetBytes_Field3a0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3a0);
  *(undefined4 *)(param_1 + 0x358) = param_2;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    CSimpleFontString_SetBytes(param_2);
  }
  return;
}

