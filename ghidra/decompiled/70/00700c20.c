
void __fastcall luaK_DischargeTag_CodeOrSetcall(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  switch(*param_2) {
  case 5:
    *param_2 = 0xb;
    return;
  case 6:
    uVar1 = 0;
    break;
  case 7:
    uVar1 = luaK_code_LsField8_39(0,param_2[1]);
    param_2[1] = uVar1;
    *param_2 = 10;
    return;
  case 8:
    DecField24_When34LeArgLt250();
    DecField24_When34LeArgLt250();
    uVar1 = param_2[2];
    break;
  default:
    return;
  case 0xc:
    luaK_setcallreturns(1);
    return;
  }
  uVar1 = luaK_code_LsField8(0,param_2[1],uVar1);
  param_2[1] = uVar1;
  *param_2 = 10;
  return;
}

