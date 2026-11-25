
void __fastcall luaK_exp2val(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) != *(int *)(param_2 + 0x10)) {
    luaK_exp2anyreg();
    return;
  }
  luaK_DischargeTag_CodeOrSetcall();
  return;
}

