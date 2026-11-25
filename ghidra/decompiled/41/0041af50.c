
int __fastcall Fastcall_AddRefOrNull(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = ReturnFastcallRegisterUnchanged();
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  return iVar1;
}

