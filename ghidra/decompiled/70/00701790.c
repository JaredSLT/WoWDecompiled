
void __fastcall
luaK_codearith_lt5_or_compjmp(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_4;
  if (param_3 < 5) {
    uVar1 = luaK_code_LsField8(0,param_4,param_5);
    *param_2 = 10;
    param_2[1] = uVar1;
    return;
  }
  uVar2 = 1;
  if (param_3 < 10) {
    if (param_3 == 6) {
      uVar2 = 0;
    }
  }
  else {
    param_4 = param_5;
    param_5 = uVar1;
  }
  uVar1 = luaK_codeABC_then_00810(uVar2,param_4,param_5);
  *param_2 = 9;
  param_2[1] = uVar1;
  return;
}

