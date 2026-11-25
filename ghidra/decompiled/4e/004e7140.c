
undefined4 __fastcall UseAction(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    uVar2 = FrameScript_CoerceEnabled(0);
    FrameScript_CoerceEnabled(0);
    Player_C_UseAction(uVar2);
    return 0;
  }
  luaL_error(param_1,s_Usage__UseAction_slot_____checkC_0084c028);
  return 0;
}

