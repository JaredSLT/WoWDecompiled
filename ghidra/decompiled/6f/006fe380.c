
void __thiscall lparser_fornum(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x30);
  lparser_new_localvar(0);
  lparser_new_localvarstr(1);
  lparser_new_localvarstr(2);
  lparser_check();
  lparser_expr_ToNextReg();
  lparser_check();
  lparser_expr_ToNextReg();
  iVar2 = LuaLex_LookaheadIfToken();
  if (iVar2 == 0) {
    uVar3 = luaK_addk_tag3(0,0x3ff00000);
    luaK_code_LsField8_39(*(undefined4 *)(iVar1 + 0x24),uVar3);
    luaK_reserveregs();
  }
  else {
    lparser_expr_ToNextReg();
  }
  iVar2 = *(int *)(iVar1 + 0x24);
  iVar1 = iVar2 + -3;
  luaK_code_LsField8(iVar1,iVar1,iVar2 + -1);
  luaK_jump();
  lparser_forbody(param_2,3,1);
  return;
}

