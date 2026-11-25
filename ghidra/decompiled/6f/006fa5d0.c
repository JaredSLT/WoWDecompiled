
void __fastcall Lua_ltable_TableOverflow(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 1 << ((byte)param_3 & 0x1f);
  if (0x18 < param_3) {
    luaG_runerror(param_1,s_table_overflow_00871af8);
  }
  if (param_3 == 0) {
    *(int *)(param_2 + 0x10) = *(int *)(param_1 + 0x10) + 0x58;
  }
  else {
    uVar1 = luaM_realloc_(0,iVar5 * 0x28,s_E__build_buildWoW_ENGINE_SOURCE__00871ac4,0x104);
    *(undefined4 *)(param_2 + 0x10) = uVar1;
    if (0 < iVar5) {
      iVar3 = 0;
      iVar4 = iVar5;
      do {
        *(undefined4 *)(*(int *)(param_2 + 0x10) + 0x20 + iVar3) = 0;
        puVar2 = (undefined4 *)(*(int *)(param_2 + 0x10) + iVar3);
        *puVar2 = 0;
        puVar2[1] = DAT_00ceeac0;
        puVar2 = (undefined4 *)(*(int *)(param_2 + 0x10) + 0x10 + iVar3);
        *puVar2 = 0;
        iVar3 = iVar3 + 0x28;
        iVar4 = iVar4 + -1;
        puVar2[1] = DAT_00ceeac0;
      } while (iVar4 != 0);
    }
  }
  *(byte *)(param_2 + 7) = (byte)param_3;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x10) + -0x28 + iVar5 * 0x28;
  return;
}

