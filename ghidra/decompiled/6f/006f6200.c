
void __fastcall lua_PushTableWithNCount(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = *(int *)(param_1 + 8) - param_3 >> 4;
  local_8 = param_2;
  if (iVar3 < param_2) {
    param_2 = param_2 - iVar3;
    if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) <= param_2 * 0x10) {
      luaD_growstack();
    }
    iVar3 = iVar3 + param_2;
    do {
      param_2 = param_2 + -1;
      puVar1 = *(undefined4 **)(param_1 + 8);
      *(undefined4 **)(param_1 + 8) = puVar1 + 4;
      *puVar1 = 0;
      puVar1[1] = DAT_00ceeac0;
    } while (param_2 != 0);
  }
  iVar3 = iVar3 - local_8;
  local_10 = iVar3;
  local_8 = luaH_new(1);
  if (0 < iVar3) {
    iVar2 = iVar3 * -0x10;
    local_c = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 8) + iVar2);
      local_c = local_c + 1;
      puVar1 = (undefined4 *)luaH_SetNumKeyIfGetnumNil(local_c);
      *puVar1 = *puVar4;
      puVar1[1] = puVar4[1];
      puVar1[2] = puVar4[2];
      puVar1[3] = puVar4[3];
      if ((puVar4[1] != 0) && (DAT_00ceeac4 != 0)) {
        DAT_00ceeac0 = puVar4[1];
      }
      iVar2 = iVar2 + 0x10;
    } while (local_c < iVar3);
  }
  iVar2 = local_8;
  local_20 = 4;
  local_1c = DAT_00ceeac0;
  local_18 = luaS_newlstr(1);
  puVar1 = (undefined4 *)luaV_settable_tableindexisnil(&local_20);
  *puVar1 = 3;
  puVar1[1] = DAT_00ceeac0;
  *(double *)(puVar1 + 2) = (double)local_10;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar3 * -0x10);
  *(undefined4 **)(param_1 + 8) = puVar1;
  *puVar1 = 5;
  iVar3 = DAT_00ceeac0;
  puVar1[2] = iVar2;
  puVar1[1] = iVar3;
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x11) {
    luaD_growstack();
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  return;
}

