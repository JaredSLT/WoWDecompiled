
void CMapLight_DrainIfB4b2bcSet(void)

{
  if (DAT_00b4b2bc != 0) {
    thunk_CMapLight_DrainC7b2dcToFreelist();
    return;
  }
  return;
}

