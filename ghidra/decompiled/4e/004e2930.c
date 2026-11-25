
int Lua_PushPairs_bb74c8_Not3Or4(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  
  uVar1 = ReturnCount_DAT_00bb74c0_field_bb74c8_not_3_or_4();
  uVar3 = 0;
  local_8 = 0;
  if (uVar1 == 0) {
    return 0;
  }
  do {
    iVar2 = ReturnPtr_DAT_00bb74c0_field_bb74c8_not_3_or_4();
    if (iVar2 != 0) {
      luaD_checkstack();
      Lua_PushCStringOrNil();
      lua_pushnumber((double)*(int *)(iVar2 + 4));
      local_8 = local_8 + 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < uVar1);
  return local_8 * 2;
}

