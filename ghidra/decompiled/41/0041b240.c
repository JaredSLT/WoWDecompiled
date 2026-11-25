
void UncachableNode_StaticCtorThenAtexit(void)

{
  TSExplicitList_UncachableNode_StaticCtor();
  AtexitRegister_UncachableNode_Reset();
  return;
}

