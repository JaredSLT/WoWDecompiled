
void __fastcall luaK_infix_op5_0c_0d(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 == 5) {
    luaK_exp2nextreg();
    return;
  }
  if (param_2 != 0xc) {
    if (param_2 != 0xd) {
      luaK_exp2RK_Plus250();
      return;
    }
    luaK_goiffalse_kinds_1_2_3_9();
    luaK_patchtohere();
    *(undefined4 *)(param_3 + 0x10) = 0xffffffff;
    return;
  }
  luaK_goiftrue_kinds_2_3_4_9();
  luaK_patchtohere();
  *(undefined4 *)(param_3 + 0xc) = 0xffffffff;
  return;
}

