
void __fastcall Lua_ltable_setarrayvector(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = luaM_realloc_(*(int *)(param_2 + 0x1c) << 4,param_3 << 4,
                       s_E__build_buildWoW_ENGINE_SOURCE__00871ac4,0xf1);
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  iVar4 = *(int *)(param_2 + 0x1c);
  if (iVar4 < param_3) {
    iVar3 = iVar4 << 4;
    iVar4 = param_3 - iVar4;
    do {
      puVar2 = (undefined4 *)(*(int *)(param_2 + 0xc) + iVar3);
      *puVar2 = 0;
      iVar3 = iVar3 + 0x10;
      iVar4 = iVar4 + -1;
      puVar2[1] = DAT_00ceeac0;
    } while (iVar4 != 0);
  }
  *(int *)(param_2 + 0x1c) = param_3;
  return;
}

