
void __fastcall lparser_cond(undefined4 param_1,int *param_2)

{
  lparser_subexpr_LimitNeg1();
  if (*param_2 == 1) {
    *param_2 = 3;
  }
  luaK_goiftrue_kinds_2_3_4_9();
  luaK_patchtohere();
  return;
}

