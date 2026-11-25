
void __fastcall luaK_exp2nextreg(int param_1)

{
  luaK_DischargeTag_CodeOrSetcall();
  DecField24_WhenTag11();
  luaK_reserveregs();
  luaK_exp2reg(*(int *)(param_1 + 0x24) + -1);
  return;
}

