
void __fastcall luaK_codenot_swap_fields_3_4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  luaK_DischargeTag_CodeOrSetcall();
  switch(*param_2) {
  case 1:
  case 3:
    uVar1 = param_2[4];
    *param_2 = 2;
    param_2[4] = param_2[3];
    param_2[3] = uVar1;
    return;
  case 2:
  case 4:
    uVar1 = param_2[4];
    *param_2 = 3;
    param_2[4] = param_2[3];
    param_2[3] = uVar1;
    return;
  case 9:
    luaK_invert_jump_byte();
    uVar1 = param_2[4];
    param_2[4] = param_2[3];
    param_2[3] = uVar1;
    return;
  case 10:
  case 0xb:
    luaK_exp2anyreg_unless_kind11();
    DecField24_WhenTag11();
    uVar1 = luaK_code_LsField8(0,param_2[1],0);
    param_2[1] = uVar1;
    *param_2 = 10;
  }
  uVar1 = param_2[4];
  param_2[4] = param_2[3];
  param_2[3] = uVar1;
  return;
}

