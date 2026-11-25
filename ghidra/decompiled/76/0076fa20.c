
void SetBit0_DAT_00cf4d0c_Then_CallOnce(void)

{
  if ((DAT_00cf4d0c & 1) == 0) {
    DAT_00cf4d0c = DAT_00cf4d0c | 1;
    CDataAllocator_FreeChunks(0,0,1);
    return;
  }
  return;
}

