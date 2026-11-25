
void __fastcall lparser_funcargs(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0x28) {
    if (iVar3 != *(int *)(param_1 + 8)) {
      LuaLex_ErrorForCurrentToken();
    }
    LuaLex_Lookahead();
    if (*(int *)(param_1 + 0x10) == 0x29) {
      local_1c = 0;
    }
    else {
      lparser_explist1();
      luaK_setcallreturns(0xffffffff);
    }
    lparser_check_match(0x28,iVar3);
  }
  else if (iVar1 == 0x7b) {
    lparser_constructor();
  }
  else {
    if (iVar1 != 0x11e) {
      LuaLex_ErrorForCurrentToken();
      return;
    }
    lparser_InitExp_AddkTag4(*(undefined4 *)(param_1 + 0x18));
    LuaLex_Lookahead();
  }
  iVar1 = *(int *)(param_2 + 4);
  if (local_1c == 0xc) {
    iVar3 = -1;
  }
  else {
    if (local_1c != 0) {
      luaK_exp2nextreg();
    }
    iVar3 = (*(int *)(iVar2 + 0x24) - iVar1) + -1;
  }
  uVar4 = luaK_code_LsField8(iVar1,iVar3 + 1,2);
  lparser_init_exp(uVar4);
  luaK_SetLastInstruction();
  *(int *)(iVar2 + 0x24) = iVar1 + 1;
  return;
}

