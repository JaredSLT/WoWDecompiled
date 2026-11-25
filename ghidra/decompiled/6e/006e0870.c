
void SetBit0_DAT_00ceab2c_Then_Call_00760400(void)

{
  if ((DAT_00ceab2c & 1) == 0) {
    DAT_00ceab2c = DAT_00ceab2c | 1;
    CDataAllocator_FreeChunks(0,0,1);
    return;
  }
  return;
}

