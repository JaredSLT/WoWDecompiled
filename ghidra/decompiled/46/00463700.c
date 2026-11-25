
int __fastcall CObjectHeapList_SumStrideCField8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = 0;
  if (iVar3 != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 8) + 8);
    do {
      iVar1 = iVar1 + *piVar2;
      piVar2 = piVar2 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}

