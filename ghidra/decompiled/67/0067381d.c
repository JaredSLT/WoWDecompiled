
undefined4 Toggle_c7b2a4_Bit_40000000(void)

{
  if ((DAT_00c7b2a4 & 0x40000000) != 0) {
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xbfffffff;
    return 1;
  }
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x40000000;
  return 1;
}

