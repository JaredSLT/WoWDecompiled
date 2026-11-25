
void __fastcall MixBytes_XorHiSeed_MulNeg3193(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  
  if (0 < param_2) {
    do {
      bVar1 = *param_1;
      *param_1 = (byte)((uint)param_3 >> 8) ^ bVar1;
      param_3 = ((uint)bVar1 + param_3) * -0x3193 + 0x58bf;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

