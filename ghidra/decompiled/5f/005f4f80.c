
void __fastcall GameObject_ResetWmoSpliceThenV74Tick(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  thunk_GameObject_CreateWmoBranchAt10();
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x15] = -1;
  Movement_C_SpliceStrategyNode();
  iVar1 = *param_1;
  uVar2 = thunk_ServerLink_TruncTickOrTsc(0);
  (**(code **)(iVar1 + 0x74))(uVar2);
  return;
}

