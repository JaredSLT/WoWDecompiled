
void thunk_InterlockedCompareExchange_discardRet(LONG *param_1,LONG param_2,LONG param_3)

{
  InterlockedCompareExchange(param_1,param_2,param_3);
  return;
}

