
undefined4 * __fastcall Lua_lstring_newlstr(int param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)
           luaM_realloc_(0,param_3 + 0x11,s_E__build_buildWoW_ENGINE_SOURCE__00871a48,0x34);
  puVar2[3] = param_3;
  puVar2[2] = param_4;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 1) = 4;
  *(undefined1 *)((int)puVar2 + 6) = 0;
  puVar4 = puVar2 + 4;
  for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  *(undefined1 *)((int)puVar2 + param_3 + 0x10) = 0;
  iVar1 = *(int *)(param_1 + 0x10);
  param_4 = param_4 & *(int *)(iVar1 + 0xc) - 1U;
  *puVar2 = *(undefined4 *)(*(int *)(iVar1 + 4) + param_4 * 4);
  *(undefined4 **)(*(int *)(iVar1 + 4) + param_4 * 4) = puVar2;
  iVar5 = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 8) = iVar5;
  if ((*(int *)(iVar1 + 0xc) < iVar5) && (*(int *)(iVar1 + 0xc) < 0x3fffffff)) {
    luaS_resize();
  }
  return puVar2;
}

