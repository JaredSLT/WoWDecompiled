
int __fastcall luaK_exp2anyreg(int param_1,int *param_2)

{
  int iVar1;
  
  luaK_DischargeTag_CodeOrSetcall();
  if (*param_2 == 0xb) {
    iVar1 = param_2[1];
    if (param_2[3] == param_2[4]) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0x34) <= iVar1) {
      luaK_exp2reg(iVar1);
      return param_2[1];
    }
  }
  luaK_exp2nextreg();
  return param_2[1];
}

