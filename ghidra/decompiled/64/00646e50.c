
void SDir_ReturnCachedOsMajorGe5(void)

{
  if ((DAT_00c520a0 & 1) == 0) {
    DAT_00c520a0 = DAT_00c520a0 | 1;
    StoreOsMajorGe5();
    Crt_AtexitMapOnexitResult(RetOnly_323);
  }
  ReturnByteAtPtr();
  return;
}

