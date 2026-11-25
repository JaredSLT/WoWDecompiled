
int CasPop_HeadToLinkOffset(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while ((iVar1 != 0 &&
         (iVar2 = thunk_InterlockedCompareExchange_discardRet(param_1,*(undefined4 *)(iVar1 + param_2),iVar1), iVar2 != iVar1))) {
    iVar1 = *param_1;
  }
  return iVar1;
}

