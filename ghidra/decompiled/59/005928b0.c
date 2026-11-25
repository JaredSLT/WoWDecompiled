
void GxMatrixRecord_CopyProduct16(undefined4 param_1,undefined4 param_2)

{
  GxMatrixRecord_MarkDirtyReturnSlot(param_2);
  Mat4_CopyProduct16(param_2);
  return;
}

