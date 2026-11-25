
void SetBit1_DAT_00cf4d0c_Then_CallOnce(void)

{
  if ((DAT_00cf4d0c & 2) == 0) {
    DAT_00cf4d0c = DAT_00cf4d0c | 2;
    CDataAllocator_FreeChunks(0,0,1);
    return;
  }
  return;
}

