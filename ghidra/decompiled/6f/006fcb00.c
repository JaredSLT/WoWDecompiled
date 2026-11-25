
void __fastcall lparser_close_func(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x30);
  iVar2 = *piVar1;
  lparser_removevars();
  luaK_code_LsField8(0,1,0);
  uVar3 = luaM_realloc_(*(int *)(iVar2 + 0x2c) << 2,piVar1[6] << 2,
                       s_E__build_buildWoW_ENGINE_SOURCE__00871d04,0x15c);
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  *(int *)(iVar2 + 0x2c) = piVar1[6];
  uVar3 = luaM_realloc_(*(int *)(iVar2 + 0x30) << 2,piVar1[6] << 2,
                       s_E__build_buildWoW_ENGINE_SOURCE__00871d04,0x15e);
  *(undefined4 *)(iVar2 + 0x14) = uVar3;
  *(int *)(iVar2 + 0x30) = piVar1[6];
  uVar3 = luaM_realloc_(*(int *)(iVar2 + 0x28) << 4,piVar1[10] << 4,
                       s_E__build_buildWoW_ENGINE_SOURCE__00871d04,0x160);
  *(undefined4 *)(iVar2 + 8) = uVar3;
  *(int *)(iVar2 + 0x28) = piVar1[10];
  uVar3 = luaM_realloc_(*(int *)(iVar2 + 0x34) << 2,piVar1[0xb] << 2,
                       s_E__build_buildWoW_ENGINE_SOURCE__00871d04,0x162);
  *(undefined4 *)(iVar2 + 0x10) = uVar3;
  *(int *)(iVar2 + 0x34) = piVar1[0xb];
  uVar3 = luaM_realloc_(*(int *)(iVar2 + 0x38) * 0xc,piVar1[0xc] * 0xc,
                       s_E__build_buildWoW_ENGINE_SOURCE__00871d04,0x164);
  *(undefined4 *)(iVar2 + 0x18) = uVar3;
  *(int *)(iVar2 + 0x38) = piVar1[0xc];
  uVar3 = luaM_realloc_(*(int *)(iVar2 + 0x24) << 2,(uint)*(byte *)(iVar2 + 0x44) << 2,
                       s_E__build_buildWoW_ENGINE_SOURCE__00871d04,0x166);
  *(undefined4 *)(iVar2 + 0x1c) = uVar3;
  *(uint *)(iVar2 + 0x24) = (uint)*(byte *)(iVar2 + 0x44);
  *(int *)(param_1 + 0x30) = piVar1[2];
  return;
}

