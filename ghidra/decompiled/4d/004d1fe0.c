
undefined4 Player_C_SelectedGuildRankFlags(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  uint local_8;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (DAT_0084966c < 10) {
    local_8 = (&DAT_00b726d0)[DAT_0084966c];
  }
  else {
    local_8 = 0;
  }
  uVar2 = 0;
  do {
    if (((iVar1 == 0) || (*(int *)(*(int *)(iVar1 + 0xe68) + 0xc) == 0)) ||
       ((*(uint *)((int)&DAT_00849670 + uVar2) & local_8) == 0)) {
      Lua_lua_pushnil();
    }
    else {
      lua_pushnumber(0,0x3ff00000);
    }
    uVar2 = uVar2 + 8;
  } while (uVar2 < 0x68);
  return 0xd;
}

