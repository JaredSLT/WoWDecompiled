
int __fastcall luaK_exp2RK_Plus250(int param_1,int *param_2)

{
  int iVar1;
  
  luaK_exp2val();
  if (*param_2 == 1) {
    if (*(int *)(param_1 + 0x28) + 0xfa < 0x200) {
      iVar1 = luaK_addk_tag0_tag5();
      param_2[1] = iVar1;
      *param_2 = 4;
      return iVar1 + 0xfa;
    }
  }
  else if ((*param_2 == 4) && (param_2[1] + 0xfa < 0x200)) {
    return param_2[1] + 0xfa;
  }
  iVar1 = luaK_exp2anyreg();
  return iVar1;
}

