
/* re-ui.md: GetMinigameType is this address */

undefined4 GetMinigameType(void)

{
  int iVar1;
  
  iVar1 = GetMinigameType_Field8OrZero();
  if ((0 < iVar1) && (iVar1 < 2)) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

