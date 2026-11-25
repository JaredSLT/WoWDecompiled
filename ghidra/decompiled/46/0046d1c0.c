
undefined4 __fastcall PINEntered(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  iVar3 = 1;
  do {
    iVar2 = Lua_TypeFromIndex2adr();
    if (iVar2 < 1) break;
    iVar2 = lua_isnumber();
    if (iVar2 == 0) {
      luaL_error(param_1,s_Usage__PINEntered_4_10_key_posit_00837d34,local_8 + 1);
      return 0;
    }
    lua_tonumber();
    uVar1 = TheTruncateItCalls();
    local_8 = local_8 + 1;
    (&stack0xffffffe7)[iVar3] = uVar1;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xb);
  if ((3 < local_8) && (local_8 < 0xb)) {
    Glue_PINEntered_ShowCancel();
    return 0;
  }
  luaL_error(param_1,s_Usage__PINEntered_4_10_key_posit_00837cf4,local_8);
  return 0;
}

