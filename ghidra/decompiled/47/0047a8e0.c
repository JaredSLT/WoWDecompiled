
/* re-sim.md: named as code in this sentence */

void __fastcall M2Model_RebuildAndClearDirty(int param_1)

{
  M2Model_RebuildBatches();
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}

