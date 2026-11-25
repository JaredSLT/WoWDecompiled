
undefined4 __fastcall GetTradeSkillInfo(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  double dVar6;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetTradeSkillInfo_index__0084e2a4);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if ((iVar2 - 1U < DAT_00bde04c) &&
     (piVar1 = *(int **)(DAT_00bddfc0 + (iVar2 - 1U) * 4), piVar1 != (int *)0x0)) {
    iVar2 = *piVar1;
    if (iVar2 == -1) {
      uVar4 = 0;
      if (DAT_00c0db94 != 0) {
        piVar5 = DAT_00c0db90;
        do {
          if (((int)uVar4 < 0) || (piVar3 = piVar5, (int)DAT_00c0db94 <= (int)uVar4)) {
            piVar3 = (int *)0x0;
          }
          if ((*piVar3 == piVar1[2]) && (piVar3[1] == piVar1[3])) {
            Lua_PushCStringOrNil();
            Lua_PushCStringOrNil();
            lua_pushnumber(0,0);
            iVar2 = TradeSkill_SubClassBitClear();
            if (iVar2 == 0) {
              lua_pushnumber(0,0x3ff00000);
              return 4;
            }
            goto LAB_004fd8eb;
          }
          uVar4 = uVar4 + 1;
          piVar5 = piVar5 + 0x1d;
        } while (uVar4 < DAT_00c0db94);
      }
    }
    else if (((-1 < iVar2) && (iVar2 <= DAT_00c0d78c)) && (*(int *)(DAT_00c0d788 + iVar2 * 4) != 0))
    {
      Lua_PushCStringOrNil();
      Lua_PushCStringOrNil();
      dVar6 = (double)piVar1[6];
      goto LAB_004fd8e2;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  dVar6 = 0.0;
LAB_004fd8e2:
  lua_pushnumber(dVar6);
LAB_004fd8eb:
  Lua_lua_pushnil();
  return 4;
}

