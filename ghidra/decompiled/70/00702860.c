
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Lua_PushTscDeltaOverTruncDiv1000(void)

{
  double dVar1;
  double dVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong local_c;
  
  lVar4 = ServerLink_ReadTsc();
  local_c = lVar4 - CONCAT44(DAT_00ceeb5c,_DAT_00ceeb58) & 0x7fffffffffffffff;
  dVar1 = (double)local_c;
  local_c = (ulonglong)
            (((int)((ulonglong)lVar4 >> 0x20) - DAT_00ceeb5c) - (uint)((uint)lVar4 < _DAT_00ceeb58)
            & 0x80000000) << 0x20;
  dVar2 = (double)(longlong)local_c;
  uVar5 = thunk_TheTruncateItCalls();
  local_c = __alldiv(uVar5,1000,0);
  iVar3 = Lua_lua_gettop();
  if (1 < iVar3) {
    lua_tostring_Index2adr();
  }
  lua_pushnumber((-dVar2 + dVar1) / (double)(longlong)local_c);
  return 1;
}

