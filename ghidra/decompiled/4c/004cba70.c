
int __fastcall GetStablePetInfo_FoodList(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_28;
  int iStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar4 = 0;
  iStack_14 = 0;
  uStack_18 = param_1;
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetStablePetInfo_index__00848f18);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar2 = iVar1 - 1;
  if (uVar2 == 0xffffffff) {
    puVar3 = &DAT_00b72058;
  }
  else {
    if (DAT_00b72248 <= uVar2) {
      return iStack_14;
    }
    puVar3 = &DAT_00b720c8 + uVar2 * 0x19;
    if (puVar3 == (undefined4 *)0x0) {
      return iStack_14;
    }
  }
  uStack_28 = TheActivePlayerGetter();
  iVar1 = DBCache_CreatureStats_C_GetOrRequest(puVar3[2],&uStack_28,FrameScript_SignalEventIfParam2,0,0);
  if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x1c), -1 < iVar1)) && (iVar1 <= DAT_00c0de80)) &&
     (iStack_20 = *(int *)(DAT_00c0de7c + iVar1 * 4), iStack_20 != 0)) {
    uStack_28._4_4_ = DAT_00c0dbe4;
    uStack_1c = 0;
    if (DAT_00c0dbe4 != 0) {
      do {
        if (((-1 < iVar4) && ((int)uStack_1c < (int)DAT_00c0dbe4)) &&
           (((undefined4 *)(iVar4 + DAT_00c0dbe0) != (undefined4 *)0x0 &&
            ((*(uint *)(iStack_20 + 0x1c) &
             1 << ((char)*(undefined4 *)(iVar4 + DAT_00c0dbe0) - 1U & 0x1f)) != 0)))) {
          luaD_checkstack();
          Lua_PushCStringOrNil();
          iStack_14 = iStack_14 + 1;
        }
        uStack_1c = uStack_1c + 1;
        iVar4 = iVar4 + 0x28;
      } while (uStack_1c < uStack_28._4_4_);
    }
  }
  return iStack_14;
}

