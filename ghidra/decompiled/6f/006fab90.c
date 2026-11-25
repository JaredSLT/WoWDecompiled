
void __fastcall Lua_ltable_resize(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_40 [10];
  int local_18;
  uint local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  iVar3 = *(int *)(param_2 + 0x1c);
  local_14 = (uint)*(byte *)(param_2 + 7);
  local_18 = DAT_00ceeac0;
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = 0;
  }
  local_c = iVar3;
  local_8 = param_1;
  if (local_14 == 0) {
    puVar4 = *(undefined4 **)(param_2 + 0x10);
    puVar8 = local_40;
    for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    local_10 = local_40;
    iVar7 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(iVar7 + 0x58) = 0;
    *(int *)(iVar7 + 0x5c) = DAT_00ceeac0;
    iVar7 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(iVar7 + 0x68) = 0;
    *(int *)(iVar7 + 0x6c) = DAT_00ceeac0;
  }
  else {
    local_10 = *(undefined4 **)(param_2 + 0x10);
  }
  if (iVar3 < param_3) {
    Lua_ltable_setarrayvector(param_3);
  }
  Lua_ltable_TableOverflow(param_4);
  if (param_3 < local_c) {
    *(int *)(param_2 + 0x1c) = param_3;
    iVar5 = param_3 << 4;
    iVar3 = local_c;
    iVar7 = iVar5;
    do {
      piVar6 = (int *)(iVar7 + *(int *)(param_2 + 0xc));
      if (*piVar6 != 0) {
        piVar1 = (int *)luaH_SetNumKeyIfGetnumNil(param_3 + 1);
        *piVar1 = *piVar6;
        piVar1[1] = piVar6[1];
        piVar1[2] = piVar6[2];
        piVar1[3] = piVar6[3];
        iVar3 = local_c;
        if ((piVar6[1] != 0) && (DAT_00ceeac4 != 0)) {
          DAT_00ceeac0 = piVar6[1];
        }
      }
      param_3 = param_3 + 1;
      iVar7 = iVar7 + 0x10;
    } while (param_3 < iVar3);
    uVar2 = luaM_realloc_(iVar3 << 4,iVar5,s_E__build_buildWoW_ENGINE_SOURCE__00871ac4,0x131);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  iVar3 = 1 << ((byte)local_14 & 0x1f);
  if (-1 < iVar3 + -1) {
    piVar6 = local_10 + (iVar3 + -1) * 10 + 4;
    param_3 = iVar3;
    do {
      if (*piVar6 != 0) {
        piVar1 = (int *)luaV_settable_tableindexisnil(piVar6 + -4);
        *piVar1 = *piVar6;
        piVar1[1] = piVar6[1];
        piVar1[2] = piVar6[2];
        piVar1[3] = piVar6[3];
        if ((piVar6[1] != 0) && (DAT_00ceeac4 != 0)) {
          DAT_00ceeac0 = piVar6[1];
        }
      }
      piVar6 = piVar6 + -10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if (local_14 != 0) {
    luaM_realloc_(iVar3 * 0x28,0,s_E__build_buildWoW_ENGINE_SOURCE__00871ac4,0x13a);
  }
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = local_18;
  }
  return;
}

