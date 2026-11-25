
int __thiscall Cursor8_Base10_SpanAdvance(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar1 + param_2;
  return *(int *)(param_1 + 0x10) + iVar1;
}

