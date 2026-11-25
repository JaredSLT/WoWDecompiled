
void __fastcall LimbVec_ClearCountThenExport(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  LimbVec_WriteBytesFromLimbs();
  return;
}

