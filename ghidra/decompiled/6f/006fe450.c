
undefined4 lparser_expr_ToNextReg(void)

{
  undefined4 local_18;
  
  lparser_subexpr_LimitNeg1();
  luaK_exp2nextreg();
  return local_18;
}

