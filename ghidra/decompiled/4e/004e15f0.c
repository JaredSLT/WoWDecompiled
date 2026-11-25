
undefined4 __fastcall GetQuestIndexForTimer(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  int local_8;
  
  iVar4 = lua_isnumber();
  if (iVar4 == 0) {
    luaL_error(param_1,s_Usage__GetQuestIndexForTimer_ind_0084b6fc);
    return 0;
  }
  lua_tonumber();
  iVar5 = TheTruncateItCalls();
  uVar8 = 0;
  local_8 = 0;
  uVar11 = 0x90;
  uVar10 = TheActivePlayerGetter();
  iVar6 = TheTypedLookup(uVar10,uVar11);
  iVar4 = DAT_00bb7494;
  uVar3 = DAT_00bb7478;
  if ((iVar6 != 0) && (DAT_00bb7478 != 0)) {
    puVar9 = &DAT_00bb71c4;
    do {
      if ((((((0xbb71c3 < (int)puVar9) && ((int)uVar8 < (int)DAT_00bb7478)) && (puVar9[1] == 0)) &&
           ((uVar2 = *puVar9, -1 < (int)uVar2 && (uVar2 < 0x15)))) &&
          ((iVar1 = *(int *)(iVar6 + 0xe68) + 0x28 + uVar2 * 0xc, iVar1 != 0 &&
           ((*(int *)(iVar1 + 8) != 0 && ((*(byte *)(iVar1 + 7) & 2) == 0)))))) &&
         (iVar7 = Tick500_ReturnCachedOrRefresh(), -1 < (iVar4 - iVar7) + -1 + *(int *)(iVar1 + 8))) {
        if (local_8 == iVar5 + -1) {
          lua_pushnumber((double)(uVar8 + 1));
          return 1;
        }
        local_8 = local_8 + 1;
      }
      uVar8 = uVar8 + 1;
      puVar9 = puVar9 + 4;
    } while (uVar8 < uVar3);
  }
  Lua_lua_pushnil();
  return 1;
}

