
void __fastcall ClearBit_DAT_00ce99f8(byte param_1)

{
  DAT_00ce99f8 = DAT_00ce99f8 & ~(1 << (param_1 & 0x1f));
  return;
}

