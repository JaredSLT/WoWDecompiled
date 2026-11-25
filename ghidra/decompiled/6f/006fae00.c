
void __fastcall Lua_lmemPool_SetGCThreshold(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 0x10);
  uVar7 = piVar1[9] - piVar1[10];
  local_8 = 0;
  do {
    iVar2 = *(int *)(*piVar1 + local_8 * 4);
    iVar6 = *(int *)(iVar2 + 4);
    iVar3 = 0;
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar2 + 8) + iVar6 * 4;
      do {
        iVar3 = iVar3 + *(int *)(*(int *)(iVar4 + -4) + 0x10);
        iVar4 = iVar4 + -4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    uVar5 = *(int *)(iVar2 + 0x10) * iVar3;
    if (uVar5 < uVar7) {
      uVar7 = uVar5;
    }
    local_8 = local_8 + 1;
  } while (local_8 < 6);
  uVar5 = piVar1[10];
  if (uVar5 >> 2 <= uVar7) {
    piVar1[9] = uVar5 + uVar7;
    return;
  }
  piVar1[9] = uVar5 + (uVar5 >> 2);
  return;
}

