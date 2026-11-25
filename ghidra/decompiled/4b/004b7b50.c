
undefined4 __thiscall KeyCommand_DispatchDown(int param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (((param_2 != (char *)0x0) && (*param_2 != '\0')) && (*(int *)(param_1 + 0x2c) != -1)) {
    uVar1 = SStr_JenkinsHashNorm(param_2);
    puVar3 = *(uint **)(*(int *)(param_1 + 0x24) + 8 + (*(uint *)(param_1 + 0x2c) & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar3 & 1) != 0) {
        return 0;
      }
      if (puVar3 == (uint *)0x0) {
        return 0;
      }
      if ((*puVar3 == uVar1) && (iVar2 = SStr_CmpNI(puVar3[5],param_2,0x7fffffff), iVar2 == 0))
      break;
      puVar3 = *(uint **)((int)puVar3 +
                         *(int *)(*(int *)(param_1 + 0x24) +
                                 (*(uint *)(param_1 + 0x2c) & uVar1) * 0xc) + 4);
    }
    if ((puVar3 != (uint *)0x0) && ((param_3 != 0 || (puVar3[8] != 0)))) {
      FrameScript_GetLuaState();
      Lua_PushCStringOrNil();
      Lua_PushCStringOrNil();
      Lua_lua_insert();
      luaV_settable_Pop20();
      FrameScript_PcallTwoNumsOrSettop();
      Lua_lua_pushnil();
      Lua_PushCStringOrNil();
      Lua_lua_insert();
      luaV_settable_Pop20();
      return 1;
    }
  }
  return 0;
}

