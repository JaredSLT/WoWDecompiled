
int CmpDoubleDerefInts_Neg1IfFirstLess(undefined4 *param_1,undefined4 *param_2)

{
  if (*(int *)*param_1 == *(int *)*param_2) {
    return 0;
  }
  return (uint)(*(int *)*param_2 < *(int *)*param_1) * 2 + -1;
}

