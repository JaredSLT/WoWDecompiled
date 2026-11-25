
void InterlockedList_PushNode(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *param_1;
    *(int *)(param_2 + param_3) = iVar1;
    iVar2 = thunk_InterlockedCompareExchange_discardRet(param_1,param_2,iVar1);
  } while (iVar2 != iVar1);
  return;
}

