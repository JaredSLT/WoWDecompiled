
void __fastcall Lua_lstate_NotEnoughMemory(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)luaM_realloc_(0,0xc0,s_E__build_buildWoW_ENGINE_SOURCE__00871840,0x5c);
  if (puVar1 == (undefined4 *)0x0) {
    luaD_throw();
  }
  *(undefined4 **)(param_1 + 0x10) = puVar1;
  *puVar1 = 0;
  puVar1[0x14] = param_1;
  puVar1[9] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = DAT_00ceeac0;
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar3 + 0x30) = 0;
  *(undefined4 *)(iVar3 + 0x34) = DAT_00ceeac0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[0xb] = ReturnConst0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[0x16] = 0;
  puVar1[0x17] = DAT_00ceeac0;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = DAT_00ceeac0;
  puVar1[0x1e] = 0;
  puVar1[10] = 0x128;
  lstate_stack_init();
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x40) = 5;
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar3 + 0x40) = 5;
  *(undefined4 *)(iVar3 + 0x44) = DAT_00ceeac0;
  uVar2 = luaH_new(0);
  *(undefined4 *)(iVar3 + 0x48) = uVar2;
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x48);
  *(int *)(iVar3 + 8) = iVar3;
  *(undefined4 *)(param_1 + 0x40) = 5;
  *(undefined4 *)(param_1 + 0x44) = DAT_00ceeac0;
  uVar2 = luaH_new(4);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar3 + 0x30) = 5;
  *(undefined4 *)(iVar3 + 0x34) = DAT_00ceeac0;
  uVar2 = luaH_new(4);
  *(undefined4 *)(iVar3 + 0x38) = uVar2;
  luaS_resize();
  luaT_init();
  luaX_init();
  iVar3 = luaS_newlstr(0x11);
  *(byte *)(iVar3 + 5) = *(byte *)(iVar3 + 5) | 0x10;
  puVar1[9] = *(int *)(*(int *)(param_1 + 0x10) + 0x28) << 2;
  return;
}

