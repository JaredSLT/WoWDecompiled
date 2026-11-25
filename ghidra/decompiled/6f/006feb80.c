
void __fastcall lparser_breakstat(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x14);
  uVar3 = 0;
  LuaLex_Lookahead();
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[4] != 0) goto LAB_006febbe;
    uVar3 = uVar3 | puVar1[3];
  }
  LuaLex_ErrorForCurrentToken();
LAB_006febbe:
  if (uVar3 != 0) {
    luaK_code_LsField8(puVar1[2],0,0);
  }
  uVar2 = luaK_jump();
  luaK_ConcatJump_FixjumpTail_OrStore(uVar2);
  return;
}

