
float10 __thiscall ReturnFloat_ThisMinusHalfMasked_3fffffff(int param_1,uint param_2)

{
  return (float10)(float)(param_1 - (param_2 >> 1 & 0x3fffffff));
}

