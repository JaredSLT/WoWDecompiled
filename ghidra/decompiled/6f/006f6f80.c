
void __fastcall Lua_lua_close(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x50);
  luaF_close();
  luaC_separateudata();
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  do {
    *(undefined4 **)(iVar1 + 0x14) = *(undefined4 **)(iVar1 + 0x28);
    uVar2 = **(undefined4 **)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    *(undefined2 *)(iVar1 + 0x2e) = 0;
    iVar3 = luaD_rawrunprotected(0);
  } while (iVar3 != 0);
  lstate_close_state();
  DAT_00ceeac0 = 0;
  DAT_00ceeac4 = 0;
  return;
}

