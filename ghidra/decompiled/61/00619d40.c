
undefined4 Movement_GetTime300(void)

{
  int iVar1;
  
  iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
  return *(undefined4 *)(iVar1 + 300);
}

