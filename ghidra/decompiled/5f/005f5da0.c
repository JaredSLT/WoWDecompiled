
void __fastcall GameObject_StoreD0ThenWmoWalkSplice(int param_1)

{
  *(undefined4 *)(param_1 + 0x58) = 0xd0;
  thunk_GameObject_CreateWmoBranchAt10();
  UnitModel_WalkOrStoreByFlags8And40(0,0);
  Movement_C_SpliceStrategyNode();
  return;
}

