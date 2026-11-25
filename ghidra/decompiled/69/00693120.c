
int __thiscall AaBsp_ReserveU16Span(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  *(int *)(param_1 + 0x3c) = iVar1 + param_2;
  return *(int *)(param_1 + 0x34) + iVar1 * 2;
}

