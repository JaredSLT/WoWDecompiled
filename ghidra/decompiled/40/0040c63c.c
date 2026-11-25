
void Crt_AdjustFloat10BiasedExp(undefined8 param_1,int param_2)

{
  Crt_PackBiasedExpToFloat10(param_1,(short)(param_1._6_2_ >> 4 & 0x7ff) + -0x3fe + param_2);
  return;
}

