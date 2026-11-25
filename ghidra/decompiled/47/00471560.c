
int ChrClassesRec_PushB42084OrNil(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = DAT_00b42080;
  uVar3 = 0;
  if (DAT_00b42080 == 0) {
    return 0;
  }
  do {
    iVar2 = ChrClassesRec_Slot_DAT00b42084_OrZero();
    if (iVar2 == 0) {
      Lua_lua_pushnil();
      Lua_lua_pushnil();
    }
    else {
      Lua_PushCStringOrNil();
      Lua_PushCStringOrNil();
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < uVar1);
  return uVar1 * 2;
}

