
int __fastcall luaH_new(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = luaM_realloc_(0,0x20,s_E__build_buildWoW_ENGINE_SOURCE__00871ac4,0x14f);
  luaC_link(5);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x48);
  *(undefined1 *)(iVar1 + 6) = 0xff;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined1 *)(iVar1 + 7) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  Lua_ltable_setarrayvector(param_2);
  Lua_ltable_TableOverflow(param_3);
  return iVar1;
}

