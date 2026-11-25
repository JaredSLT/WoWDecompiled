
void __fastcall lparser_ifstat(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  
  lparser_test_then_block();
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 == 0x105) {
    uVar2 = luaK_jump();
    luaK_ConcatJump_FixjumpTail_OrStore(uVar2);
    luaK_patchtohere();
    lparser_test_then_block();
    iVar1 = *(int *)(param_1 + 0x10);
  }
  if (*(int *)(param_1 + 0x10) == 0x104) {
    uVar2 = luaK_jump();
    luaK_ConcatJump_FixjumpTail_OrStore(uVar2);
    luaK_patchtohere();
    LuaLex_Lookahead();
    lparser_block();
  }
  else {
    luaK_ConcatJump_FixjumpTail_OrStore(local_10);
  }
  luaK_patchtohere();
  lparser_check_match(0x10a,param_2);
  return;
}

