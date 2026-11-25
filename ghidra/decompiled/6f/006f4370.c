
undefined4 __fastcall Lua_lua_dump_ZeroUpvalues(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((*(int *)(*(int *)(param_1 + 8) + -0x10) == 6) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 8) + -8), *(char *)(iVar1 + 6) == '\0')) &&
     (*(char *)(iVar1 + 7) == '\0')) {
    Lua_ldump_luaU_dump(param_2,param_3);
    return 1;
  }
  return 0;
}

