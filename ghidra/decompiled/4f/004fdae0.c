
undefined4 __fastcall GetTradeSkillIcon(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_128 [264];
  int iStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined *puStack_14;
  
  uStack_18 = param_1;
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__GetTradeSkillIcon_index__0084d3d0);
    return 0;
  }
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  if ((((iVar3 - 1U < DAT_00bde04c) &&
       (piVar1 = *(int **)(DAT_00bddfc0 + (iVar3 - 1U) * 4), piVar1 != (int *)0x0)) &&
      (iVar3 = *piVar1, -1 < iVar3)) &&
     ((iVar3 <= DAT_00c0d78c && (iVar2 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar2 != 0)))) {
    uStack_1c = iVar3 >> 0x1f | 0xb0000000;
    iStack_20 = iVar3;
    iVar3 = ItemStats_GetOrQuery(*(undefined4 *)(iVar2 + 0x19c),&iStack_20,TradeSkill_RebuildRecipesIfFlag,0,0);
    if (iVar3 != 0) {
      pcVar4 = (char *)ItemRecord_StringAtPlus4();
      puStack_14 = &DAT_00833184;
      if (*pcVar4 == '\0') {
        puStack_14 = &DAT_00882748;
      }
      uVar5 = InventoryIcon_OrQuestionMark();
      SStr_PrintfVaStack(auStack_128,0x104,s__s_s_s_008362d8,pcVar4,puStack_14,uVar5);
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

