
uint CmpDerefInts_ReturnNeg1IfFirstLess(int *param_1,int *param_2)

{
  if (*param_1 < *param_2) {
    return 0xffffffff;
  }
  return (uint)(*param_2 < *param_1);
}

