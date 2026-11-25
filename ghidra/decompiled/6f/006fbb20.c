
int Lua_GetLocalNameAndPush(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = luaG_ciProto();
  if (iVar1 != 0) {
    uVar2 = ldebug_currentpc();
    iVar1 = luaF_getlocalname(uVar2);
    if (iVar1 != 0) {
      luaD_CopySlotGrowIncrTop();
    }
    return iVar1;
  }
  return 0;
}

