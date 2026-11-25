
undefined4 __fastcall GetTradeSkillReagentInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_138 [264];
  int iStack_30;
  uint uStack_2c;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  char *pcStack_18;
  char *pcStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      lua_tonumber();
      iVar1 = TheTruncateItCalls();
      lua_tonumber();
      pcStack_18 = (char *)TheTruncateItCalls();
      if ((iVar1 - 1U < DAT_00bde04c) &&
         (piVar3 = *(int **)(DAT_00bddfc0 + (iVar1 - 1U) * 4), piVar3 != (int *)0x0)) {
        iStack_30 = *piVar3;
        iStack_1c = iStack_30;
        if ((-1 < iStack_30) && (iStack_30 <= DAT_00c0d78c)) {
          iStack_24 = *(int *)(DAT_00c0d788 + iStack_30 * 4);
          if (iStack_24 != 0) {
            pcStack_14 = (char *)0x0;
            uVar4 = 0;
            piVar3 = (int *)(iStack_24 + 0xa8);
            do {
              if ((*piVar3 != 0) && (pcStack_14 = pcStack_14 + 1, pcStack_14 == pcStack_18)) {
                iStack_20 = *(undefined4 *)(iStack_24 + 0xa8 + uVar4 * 4);
                uStack_2c = iStack_30 >> 0x1f | 0xb0000000;
                iStack_1c = ItemStats_GetOrQuery(iStack_20,&iStack_30,TradeSkill_RebuildRecipesIfFlag,0,0);
                if (iStack_1c == 0) {
                  Lua_lua_pushnil();
                  Lua_lua_pushnil();
                }
                else {
                  Lua_PushCStringOrNil();
                  pcStack_18 = (char *)ItemRecord_StringAtPlus4();
                  pcStack_14 = &DAT_00833184;
                  if (*pcStack_18 == '\0') {
                    pcStack_14 = &DAT_00882748;
                  }
                  uVar2 = InventoryIcon_OrQuestionMark();
                  SStr_PrintfVaStack(auStack_138,0x104,s__s_s_s_008362d8,pcStack_18,pcStack_14,uVar2);
                  Lua_PushCStringOrNil();
                }
                lua_pushnumber((double)*(int *)(iStack_24 + 200 + uVar4 * 4));
                uVar2 = 0x90;
                uVar5 = TheActivePlayerGetter();
                iVar1 = TheTypedLookup(uVar5,uVar2);
                if (iVar1 != 0) {
                  iStack_20 = Bag_C_SumStackField20(iStack_20,0);
                  lua_pushnumber((double)iStack_20);
                  return 4;
                }
                lua_pushnumber(0,0);
                return 4;
              }
              uVar4 = uVar4 + 1;
              piVar3 = piVar3 + 1;
            } while (uVar4 < 8);
          }
        }
      }
      Lua_lua_pushnil();
      Lua_lua_pushnil();
      Lua_lua_pushnil();
      Lua_lua_pushnil();
      return 4;
    }
  }
  luaL_error(param_1,s_Usage__GetTradeSkillReagentInfo__0084e5f4);
  return 0;
}

