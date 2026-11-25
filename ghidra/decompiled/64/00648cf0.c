
bool SSync_WaitOneArg0IsZero(void)

{
  int iVar1;
  
  iVar1 = SSync_WaitOne(0);
  return iVar1 == 0;
}

