
void __fastcall luaK_exp2anyreg_unless_kind11(int param_1,int *param_2)

{
  if (*param_2 != 0xb) {
    luaK_reserveregs();
    luaK_discharge2reg(*(int *)(param_1 + 0x24) + -1);
  }
  return;
}

