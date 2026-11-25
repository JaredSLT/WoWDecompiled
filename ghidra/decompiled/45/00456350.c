
float10 __thiscall ReturnDouble_HighMinusHalfMasked_3fffffff(int param_1,undefined4 param_2,uint param_3)

{
  return (float10)(double)CONCAT44(param_1 - (param_3 >> 1 & 0x3fffffff),param_2);
}

