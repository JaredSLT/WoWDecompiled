
undefined4 __fastcall GetTradeReagentSkillItemLink(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_130 [256];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int *piStack_14;
  
  uStack_1c = param_1;
  iVar2 = lua_isnumber();
  if ((iVar2 != 0) && (iVar2 = lua_isnumber(), iVar2 != 0)) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    lua_tonumber();
    iStack_20 = TheTruncateItCalls();
    if (((iVar2 - 1U < DAT_00bde04c) &&
        (((piVar1 = *(int **)(DAT_00bddfc0 + (iVar2 - 1U) * 4), piVar1 != (int *)0x0 &&
          (iVar2 = *piVar1, -1 < iVar2)) && (iVar2 <= DAT_00c0d78c)))) &&
       (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)) {
      iVar4 = 0;
      piStack_14 = (int *)(iVar2 + 0xa8);
      uStack_18 = 0;
      do {
        iVar2 = *piStack_14;
        if ((iVar2 != 0) && (iStack_24 = iVar4 + 1, iVar4 = iStack_24, iStack_24 == iStack_20)) {
          uStack_30 = 0;
          uStack_2c = 0;
          iVar3 = ItemStats_GetOrQuery(iVar2,&uStack_30,0,0,0);
          iVar4 = iStack_24;
          if (iVar3 != 0) {
            ITEM_SUFFIX_TEMPLATE(iVar2,0);
            FormatItemLink(0,0,0,auStack_130);
            Lua_PushCStringOrNil();
            return 1;
          }
        }
        uStack_18 = uStack_18 + 1;
        piStack_14 = piStack_14 + 1;
      } while (uStack_18 < 8);
    }
    Lua_lua_pushnil();
    return 1;
  }
  luaL_error(param_1,s_Usage__GetTradeReagentSkillItemL_0084e62c);
  return 0;
}

