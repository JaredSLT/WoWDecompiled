
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FontHash_MetricPlusOutlineBit(int param_1,int param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(param_2 + 0x14);
  if ((*(byte *)(param_1 + 0x180) & 8) != 0) {
    fVar1 = fVar1 + (float10)_DAT_007ff9d8;
  }
  return fVar1;
}

