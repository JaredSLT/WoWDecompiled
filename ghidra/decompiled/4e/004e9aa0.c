
uint __fastcall GetLFGTypeEntries(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_1c;
  undefined4 *puStack_18;
  uint uStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetLFGTypeEntries_type__0084c4c8);
  }
  else {
    lua_tonumber();
    uStack_1c = TheTruncateItCalls();
    if (uStack_1c < 6) {
      uStack_14 = (&DAT_00bc6f18)[uStack_1c];
      puStack_18 = &DAT_00bc6f90 + uStack_1c * 3;
    }
    else {
      uStack_14 = 0;
      puStack_18 = (undefined4 *)0x0;
    }
    if ((uStack_14 != 0) && (puStack_18 != (undefined4 *)0x0)) {
      luaD_checkstack();
      uVar2 = 0;
      if (uStack_14 != 0) {
        do {
          if (uStack_1c == 3) {
            uStack_28 = 0;
            uStack_24 = 0;
            QuestCache_GetOrQuery(*(undefined4 *)(puStack_18[2] + uVar2 * 4),&uStack_28,0,0,0);
          }
          Lua_PushCStringOrNil();
          uVar2 = uVar2 + 1;
        } while (uVar2 < uStack_14);
      }
      return uStack_14;
    }
  }
  return 0;
}

