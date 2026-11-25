
uint AlignUp_Param1_ByParam2_Modulo(uint param_1,uint param_2)

{
  if (param_1 % param_2 != 0) {
    param_1 = param_1 + (param_2 - param_1 % param_2);
  }
  return param_1;
}

