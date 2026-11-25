
undefined4 Player_GetXPExhaustion(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  int local_8;
  
  uVar6 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar6);
  if (iVar2 != 0) {
    if (DAT_00c0dd7c < 1) {
      local_8 = 0;
    }
    else {
      local_8 = *(int *)(DAT_00c0dd78 + 4);
    }
    if (*(char *)(*(int *)(iVar2 + 0xe68) + 0x1b) == '\x01') {
      lVar1 = **(longlong **)(iVar2 + 8);
      lVar5 = TheActivePlayerGetter();
      if (lVar5 == lVar1) {
        uVar3 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0xf6c);
      }
      else {
        uVar3 = 0;
      }
      lua_pushnumber((double)((float)uVar3 * *(float *)(local_8 + 8)));
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

