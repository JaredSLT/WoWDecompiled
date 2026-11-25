
int __fastcall List_WalkNext4_UntilCb(int *param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  do {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar1 + 4);
    iVar2 = (*param_2)();
  } while (iVar2 == 0);
  return iVar2;
}

