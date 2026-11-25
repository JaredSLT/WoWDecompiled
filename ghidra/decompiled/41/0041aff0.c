
void PrefetchNode_StaticCtorThenAtexit(void)

{
  TSExplicitList_PrefetchNode_StaticCtor();
  AtexitRegister_PrefetchNode_Reset();
  return;
}

