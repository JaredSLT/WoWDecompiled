
void __fastcall
lparser_forbody(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  lparser_adjustlocalvars();
  lparser_check();
  lparser_enterblock(1);
  uVar1 = luaK_getlabel();
  lparser_block();
  luaK_patchtohere();
  if (param_5 == 0) {
    luaK_code_LsField8(param_2,0,param_4 + -3);
  }
  else {
    luaK_code_LsField8_39(param_2,0x1fffe);
  }
  luaK_SetLastInstruction();
  if (param_5 == 0) {
    luaK_jump();
  }
  luaK_patchlist(uVar1);
  lparser_leaveblock();
  return;
}

