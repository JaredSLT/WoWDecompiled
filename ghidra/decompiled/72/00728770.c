
undefined4 __fastcall TenSlot_LuaPushBytes2a(int param_1)

{
  uint uVar1;
  
  luaD_checkstack();
  uVar1 = 0;
  do {
    lua_pushnumber((double)*(byte *)(param_1 + 0x2a + uVar1));
    uVar1 = uVar1 + 1;
  } while (uVar1 < 9);
  return 9;
}

