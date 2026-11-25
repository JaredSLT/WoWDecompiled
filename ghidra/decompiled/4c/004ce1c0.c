
undefined4 __fastcall CalculateAuctionDeposit(undefined4 param_1)

{
  int iVar1;
  int local_14;
  int local_10;
  uint local_c;
  int iStack_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__CalculateAuctionDeposit_r_008493b0);
    return 0;
  }
  if (((-1 < DAT_00b72600) && (DAT_00b72600 <= DAT_00c0dffc)) &&
     (iStack_8 = *(int *)(DAT_00c0dff8 + DAT_00b72600 * 4), iStack_8 != 0)) {
    local_14 = DAT_00b72608;
    local_10 = DAT_00b7260c;
    if (DAT_00b72608 != 0 || DAT_00b7260c != 0) {
      iVar1 = TheTypedLookup(DAT_00b72608,DAT_00b7260c,0x48a);
      if (iVar1 != 0) {
        iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc),&local_14,thunk_FrameScript_SignalEvent_5,0,0);
        if (iVar1 != 0) {
          lua_tonumber();
          TheTruncateItCalls();
          local_c = TheTruncateItCalls_IfTableHit();
          iStack_8 = 0;
          lua_pushnumber((double)local_c);
          return 1;
        }
      }
    }
  }
  lua_pushnumber(0,0);
  return 1;
}

