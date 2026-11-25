
void CGxPool_ReleaseThenDeleteChild(int param_1)

{
  if (param_1 != 0) {
    CGxPool_ReleaseAndClearFlag(param_1);
    CGxDevice_DeleteChildListObj(param_1);
  }
  return;
}

