
undefined4 __fastcall GetQuestLogChoiceInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_24 [4];
  uint uStack_20;
  int iStack_1c;
  char *pcStack_18;
  undefined *puStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetQuestLogRewardInfo_ind_0084b6ac);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uStack_30 = 0;
  uStack_2c = 0;
  uVar4 = iVar1 - 1;
  uStack_20 = uVar4;
  iStack_1c = QuestCache_GetOrQuery(DAT_00bb7480,&uStack_30,0,0,0);
  if (((iStack_1c != 0) && (-1 < (int)uVar4)) && (uVar4 < 6)) {
    uStack_38 = 0;
    uStack_34 = 0;
    iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(iStack_1c + 0x5c + uVar4 * 4),&uStack_38,FrameScript_SignalWhenParam2,0,0);
    if (iVar1 != 0) {
      pcStack_18 = (char *)ItemRecord_StringAtPlus4();
      puStack_14 = &DAT_00833184;
      if (*pcStack_18 == '\0') {
        puStack_14 = &DAT_00882748;
      }
      uVar2 = InventoryIcon_OrQuestionMark();
      SStr_PrintfVaStack(&DAT_00bb6f30,0x104,s__s_s_s_008362d8,pcStack_18,puStack_14,uVar2);
      Lua_PushCStringOrNil();
      Lua_PushCStringOrNil();
      lua_pushnumber((double)*(int *)(iStack_1c + 0x74 + uStack_20 * 4));
      if (*(int *)(iVar1 + 0x2c) == 0) {
        puStack_14 = (undefined *)0xffffffff;
      }
      else {
        puStack_14 = *(undefined **)(iVar1 + 0x1c);
      }
      lua_pushnumber((double)(int)puStack_14);
      uVar2 = 0x90;
      uVar5 = TheActivePlayerGetter();
      iVar3 = TheTypedLookup(uVar5,uVar2);
      if (iVar3 == 0) {
LAB_004e0e7c:
        lua_pushnumber(0,0x3ff00000);
        return 5;
      }
      iVar1 = Spell_TestUnitCanUseRecord(iVar1,auStack_24);
      if (iVar1 != 0) goto LAB_004e0e7c;
      goto LAB_004e0ebf;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0x3ff00000);
  lua_pushnumber(0,0);
LAB_004e0ebf:
  Lua_lua_pushnil();
  return 5;
}

