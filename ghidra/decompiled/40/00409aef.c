
int Crt_AtexitMapOnexitResult(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Crt_OnexitPushLocked(param_1);
  return (iVar1 != 0) - 1;
}

