
undefined4 PetInfo_PushTargetDeadlineOrNil(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = DAT_00b714a8;
  if (DAT_00b714a8 != 0) {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    if (iVar1 == iVar2) {
      uVar3 = 0;
    }
    else {
      iVar2 = thunk_ServerLink_TruncTickOrTsc();
      uVar3 = iVar1 - iVar2;
    }
    lua_pushnumber((double)uVar3);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

