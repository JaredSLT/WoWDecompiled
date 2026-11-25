
void GxMatrixRecord_ScaleBasisByVec(undefined4 param_1,undefined4 param_2)

{
  GxMatrixRecord_MarkDirtyReturnSlot(param_2);
  Mat44_ScaleBasisByVec(param_2);
  return;
}

