
void __fastcall luaK_discharge_kind5to8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(*param_2) {
  case 5:
    DecField24_WhenTag11();
    luaK_exp2reg(param_2[1]);
    return;
  case 6:
    uVar1 = luaK_exp2anyreg();
    uVar2 = param_2[1];
    uVar3 = 0;
    break;
  case 7:
    uVar2 = luaK_exp2anyreg();
    luaK_code_LsField8_39(uVar2,param_2[1]);
    DecField24_WhenTag11();
    return;
  case 8:
    uVar3 = luaK_exp2RK_Plus250();
    uVar2 = param_2[2];
    uVar1 = param_2[1];
    break;
  default:
    goto switchD_007010cb_default;
  }
  luaK_code_LsField8(uVar1,uVar2,uVar3);
switchD_007010cb_default:
  DecField24_WhenTag11();
  return;
}

