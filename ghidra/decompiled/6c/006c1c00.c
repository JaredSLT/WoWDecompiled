
void OnceFreeChunks_CDataAllocator_DAT_00ce8290(void)

{
  if ((DAT_00ce8290 & 1) == 0) {
    DAT_00ce8290 = DAT_00ce8290 | 1;
    CDataAllocator_FreeChunks(0,0,1);
    return;
  }
  return;
}

