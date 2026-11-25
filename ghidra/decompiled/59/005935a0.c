
bool GxMask_BitSetInFirstNotSecond(uint param_1,uint param_2,byte param_3)

{
  return (1 << (param_3 & 0x1f) & ~param_2 & param_1) != 0;
}

