
void __fastcall Lua_lundump_LoadLines(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = luaU_LoadInt();
  uVar2 = luaM_realloc_(0,iVar1 * 4,s_E__build_buildWoW_ENGINE_SOURCE__00871f64,0x88);
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  *(int *)(param_2 + 0x30) = iVar1;
  Lua_lundump_LoadMem(iVar1,4);
  return;
}

