
int __thiscall NetClient_VisitCharacters(int param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1ae4);
  iVar2 = iVar1;
  if (0 < iVar1) {
    do {
      (*param_2)();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return iVar1;
}

