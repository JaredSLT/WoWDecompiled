
void __fastcall UnlinkNodeMatchingArg(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    while (iVar1 != param_2) {
      param_1 = (int *)(iVar1 + 4);
      iVar1 = *param_1;
      if (iVar1 == 0) {
        return;
      }
    }
    *param_1 = *(int *)(iVar1 + 4);
  }
  return;
}

