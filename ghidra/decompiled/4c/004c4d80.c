
/* re-ui.md: MakeMinigameMove is this address */

undefined4 __fastcall MakeMinigameMove(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      lua_tonumber();
      TheTruncateItCalls();
      lua_tonumber();
      TheTruncateItCalls();
      Minigame_SendMoveIfObject();
      return 0;
    }
  }
  luaL_error(param_1,s_Usage__MakeMinigameMove_moveType_008483e8);
  return 0;
}

