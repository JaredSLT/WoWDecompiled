
void __fastcall lstate_stack_init(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = luaM_realloc_(0,0x2d0,s_E__build_buildWoW_ENGINE_SOURCE__00871840,0x42);
  *(int *)(param_1 + 0x1c) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(undefined4 *)(param_1 + 0x20) = 0x2d;
  *(int *)(param_1 + 0x18) = iVar2 + 0x270;
  iVar2 = luaM_realloc_(0,0xc0,s_E__build_buildWoW_ENGINE_SOURCE__00871840,0x46);
  *(int *)(param_1 + 0x28) = iVar2;
  *(int *)(param_1 + 0x14) = iVar2;
  *(undefined4 *)(iVar2 + 8) = 1;
  puVar1 = *(undefined4 **)(param_1 + 8);
  *(undefined4 **)(param_1 + 8) = puVar1 + 4;
  *puVar1 = 0;
  puVar1[1] = DAT_00ceeac0;
  **(undefined4 **)(param_1 + 0x14) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(param_1 + 0x14);
  (*(undefined4 **)(param_1 + 0x14))[1] = *(int *)(param_1 + 8) + 0x140;
  *(undefined2 *)(param_1 + 0x2c) = 8;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x28) + 0xc0;
  return;
}

