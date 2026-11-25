
void __fastcall Bz2_BsPutUInt32(undefined4 param_1,uint param_2)

{
  Bz2_BsWriteBits(param_2 >> 0x18);
  Bz2_BsWriteBits(param_2 >> 0x10 & 0xff);
  Bz2_BsWriteBits(param_2 >> 8 & 0xff);
  Bz2_BsWriteBits(param_2 & 0xff);
  return;
}

