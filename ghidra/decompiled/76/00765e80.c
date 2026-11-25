
bool __fastcall CSimpleTop_DispatchResize(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = *param_1;
  local_10 = param_1[1];
  local_c = param_1[2];
  local_8 = param_1[3];
  iVar3 = 0;
  local_20 = 0;
  local_18 = 0;
  local_24 = &PTR_FUN_008013e4;
  local_1c = 0x40060068;
  iVar6 = 9;
  puVar4 = (uint *)(param_2 + 0xe24);
  do {
    iVar6 = iVar6 + -1;
    puVar5 = puVar4 + -7;
    if (iVar3 != 0) break;
    *puVar5 = 0;
    while (uVar2 = *puVar5, uVar2 < puVar4[-9]) {
      *puVar5 = uVar2 + 1;
      puVar1 = (undefined4 *)(puVar4[-0xb] + uVar2 * 4);
      if ((puVar1 == (undefined4 *)0x0) || (iVar3 != 0)) break;
      iVar3 = (**(code **)(**(int **)*puVar1 + 0x54))(&local_24);
    }
    puVar4 = puVar5;
  } while (iVar6 != 0);
  return iVar3 == 0;
}

