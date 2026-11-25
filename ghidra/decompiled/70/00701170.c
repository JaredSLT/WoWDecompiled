
void __fastcall luaK_code_freereg_kind11(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  luaK_exp2anyreg();
  DecField24_WhenTag11();
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  luaK_reserveregs();
  uVar2 = luaK_exp2RK_Plus250();
  luaK_code_LsField8(uVar1,param_2[1],uVar2);
  DecField24_WhenTag11();
  param_2[1] = uVar1;
  *param_2 = 0xb;
  return;
}

