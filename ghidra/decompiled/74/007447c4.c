
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Crt_Fprem_ScaleSt1_DAT_00876234(void)

{
  float10 in_ST0;
  float10 fVar1;
  float10 in_ST1;
  
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    fVar1 = (float10)Crt_X87RemainderStep();
    return fVar1;
  }
  if (SUB104(in_ST1,0) != 0 || (int)((unkuint10)in_ST1 >> 0x20) != 0) {
    fVar1 = (float10)Crt_X87RemainderStep(in_ST1 * (float10)_DAT_00876234);
    return fVar1;
  }
  return in_ST0 - (in_ST0 / in_ST1) * in_ST1;
}

