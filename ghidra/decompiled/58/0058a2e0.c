
void CGxDevice_ResizeAndFillCchIfEd2c(void)

{
  if (DAT_00c0ed2c != 0) {
    CGxDevice_ResizeThenDefaultWHStore27ec();
    thunk_CEffect_FillCch65_Forward3();
  }
  return;
}

