
void SDir_ReturnCachedOsMajorGe5(void)

{
  if ((DAT_00c520a0 & 1) == 0) {
    DAT_00c520a0 = DAT_00c520a0 | 1;
    Store_GetVersionExA();
    Crt_AtexitMapOnexitResult(Return_342);
  }
  ReturnByteAtPtr();
  return;
}

