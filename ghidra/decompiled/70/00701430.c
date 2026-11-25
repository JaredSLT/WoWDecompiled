
void __fastcall luaK_prefix_unm_kind4_or_not(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != 0) {
    luaK_codenot_swap_fields_3_4();
    return;
  }
  luaK_exp2val();
  if ((*param_3 == 4) &&
     (piVar1 = (int *)(*(int *)(*param_1 + 8) + param_3[1] * 0x10), *piVar1 == 3)) {
    iVar2 = luaK_addk_tag3(-*(double *)(piVar1 + 2));
    param_3[1] = iVar2;
    return;
  }
  luaK_exp2anyreg();
  DecField24_WhenTag11();
  iVar2 = luaK_code_LsField8(0,param_3[1],0);
  param_3[1] = iVar2;
  *param_3 = 10;
  return;
}

