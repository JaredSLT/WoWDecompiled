
float10 FastRsqrt_Table00876750AndBeffffff(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 >> 0xc & 0xff8;
  return ((float10)(float)(param_1 & 0xffffff | 0x3f000000) *
          (float10)*(float *)(&DAT_00876750 + uVar1) + (float10)*(float *)(&DAT_00876754 + uVar1)) *
         (float10)(float)(0xbeffffff - param_1 >> 1 & 0xff800000);
}

