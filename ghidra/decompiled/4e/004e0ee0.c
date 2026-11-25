
undefined4 __fastcall GetQuestLogItemLink(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_128 [260];
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      pcStack_24 = (char *)lua_tostring_Index2adr();
      lua_tonumber();
      iVar1 = TheTruncateItCalls();
      uStack_20 = 0;
      uStack_1c = 0;
      uVar2 = iVar1 - 1;
      iStack_14 = QuestCache_GetOrQuery(DAT_00bb7480,&uStack_20,0,0,0);
      if ((((iStack_14 != 0) && (pcStack_24 != (char *)0x0)) && (*pcStack_24 != '\0')) &&
         (-1 < (int)uVar2)) {
        iVar1 = SStr_CmpNI(pcStack_24,s_choice_0084b510,0x7fffffff);
        if ((iVar1 == 0) && (uVar2 < 6)) {
          iVar1 = *(int *)(iStack_14 + 0x5c + uVar2 * 4);
        }
        else {
          iVar1 = SStr_CmpNI(pcStack_24,s_reward_0084b518,0x7fffffff);
          if ((iVar1 != 0) || (3 < uVar2)) goto LAB_004e103e;
          iVar1 = *(int *)(iStack_14 + 0x3c + uVar2 * 4);
        }
        if (iVar1 != 0) {
          uStack_20 = 0;
          uStack_1c = 0;
          iStack_14 = ItemStats_GetOrQuery(iVar1,&uStack_20,0,0,0);
          if (iStack_14 != 0) {
            ITEM_SUFFIX_TEMPLATE(iVar1,0);
            FormatItemLink(0,0,0,auStack_128);
            Lua_PushCStringOrNil();
            return 1;
          }
        }
      }
LAB_004e103e:
      Lua_lua_pushnil();
      return 1;
    }
  }
  luaL_error(param_1,s_Usage__GetQuestLogItemLink__type_0084b6d0);
  return 0;
}

