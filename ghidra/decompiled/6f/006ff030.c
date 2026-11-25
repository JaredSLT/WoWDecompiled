
void __fastcall Lua_lundump_BadNupvaluesReadExpected(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = luaU_LoadInt();
  if ((uVar1 != 0) && (uVar1 != *(byte *)(param_2 + 0x44))) {
    luaG_runerror(*param_1,s_bad_nupvalues_in__s__read__d__ex_00871f98,param_1[4],uVar1,
                 (uint)*(byte *)(param_2 + 0x44));
  }
  uVar2 = luaM_realloc_(0,uVar1 * 4,s_E__build_buildWoW_ENGINE_SOURCE__00871f64,0x94);
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(uint *)(param_2 + 0x24) = uVar1;
  iVar3 = 0;
  if (0 < (int)uVar1) {
    do {
      uVar2 = luaU_LoadString();
      *(undefined4 *)(*(int *)(param_2 + 0x1c) + iVar3 * 4) = uVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar1);
  }
  return;
}

