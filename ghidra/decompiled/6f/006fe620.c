
void __fastcall lparser_adjust_assign(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  param_2 = param_2 - param_3;
  if (*param_4 != 0xc) {
    if (*param_4 != 0) {
      luaK_exp2nextreg();
    }
    if (0 < param_2) {
      luaK_reserveregs();
      luaK_nil_ExtendOrEmit(param_2);
    }
    return;
  }
  if (param_2 + 1 < 1) {
    luaK_setcallreturns(0);
    return;
  }
  luaK_reserveregs();
  luaK_setcallreturns(param_2 + 1);
  return;
}

