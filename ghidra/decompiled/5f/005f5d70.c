
void GameObject_CreateWmoWalkThenSplice(void)

{
  thunk_GameObject_CreateWmoBranchAt10();
  UnitModel_WalkOrStoreByFlags8And40(0,0);
  Movement_C_SpliceStrategyNode();
  return;
}

