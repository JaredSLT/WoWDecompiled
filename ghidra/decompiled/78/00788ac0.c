
int __fastcall CSimpleMessageScrollFrame_WrappedScrollIndex(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x33c);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x344) != -1)) {
    return ((*(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x348)) + iVar1) % iVar1;
  }
  return 0;
}

