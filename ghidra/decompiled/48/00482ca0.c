
void __fastcall M2Model_Release314And320ThenWalk(int param_1)

{
  M2Model_ReleaseChainOrError57(param_1 + 0x314);
  M2Model_ReleaseChainOrError57(param_1 + 800);
  ObjectMgr_WalkChainAcUntilVisitor0();
  return;
}

