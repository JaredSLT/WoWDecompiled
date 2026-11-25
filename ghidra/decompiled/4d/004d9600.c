
undefined4 __fastcall GetTrainerServiceAbilityReq_PushReqCount(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerServiceAbilityR_0084a990);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = GetTrainerService_RowPtr();
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)(iVar1 + 0x24);
    iVar1 = 3;
    do {
      if (0 < *piVar2) {
        uVar3 = uVar3 + 1;
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  lua_pushnumber((double)uVar3);
  return 1;
}

