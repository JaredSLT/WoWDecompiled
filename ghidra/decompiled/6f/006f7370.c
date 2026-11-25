
void __fastcall lgc_checkSizes(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  if ((*(int *)(*(int *)(param_1 + 0x10) + 8) < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) &&
     (0x40 < iVar1)) {
    luaS_resize();
  }
  uVar2 = *(uint *)(*(int *)(param_1 + 0x10) + 0x20);
  if (0x40 < uVar2) {
    uVar3 = luaM_realloc_(uVar2,uVar2 >> 1,s_E__build_buildWoW_ENGINE_SOURCE__00871874,399);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c) = uVar3;
    *(uint *)(*(int *)(param_1 + 0x10) + 0x20) = uVar2 >> 1;
  }
  Lua_lmemPool_SetGCThreshold();
  return;
}

