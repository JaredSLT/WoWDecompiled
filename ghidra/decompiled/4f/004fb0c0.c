
uint CmpU32Ptrs_Neg1IfFirstLess_ElseSecondLess(uint *param_1,uint *param_2)

{
  if (*param_1 < *param_2) {
    return 0xffffffff;
  }
  return (uint)(*param_2 < *param_1);
}

