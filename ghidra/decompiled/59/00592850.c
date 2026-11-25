
void GxMatrixRecord_AddTransformedOffset(undefined4 param_1,undefined4 param_2)

{
  GxMatrixRecord_MarkDirtyReturnSlot(param_2);
  Mat44_AddTransformedOffset(param_2);
  return;
}

