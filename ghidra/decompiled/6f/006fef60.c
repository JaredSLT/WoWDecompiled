
void __fastcall Lua_lundump_LoadLocals(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  local_8 = luaU_LoadInt();
  uVar1 = luaM_realloc_(0,local_8 * 0xc,s_E__build_buildWoW_ENGINE_SOURCE__00871f64,0x7b);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  *(int *)(param_2 + 0x38) = local_8;
  if (0 < local_8) {
    iVar2 = 0;
    do {
      uVar1 = luaU_LoadString();
      *(undefined4 *)(iVar2 + *(int *)(param_2 + 0x18)) = uVar1;
      uVar1 = luaU_LoadInt();
      *(undefined4 *)(*(int *)(param_2 + 0x18) + 4 + iVar2) = uVar1;
      uVar1 = luaU_LoadInt();
      *(undefined4 *)(*(int *)(param_2 + 0x18) + 8 + iVar2) = uVar1;
      iVar2 = iVar2 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

