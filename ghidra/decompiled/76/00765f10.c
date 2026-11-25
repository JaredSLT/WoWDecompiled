
bool __fastcall CSimpleTop_DispatchKeyDown(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  undefined **local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = param_1[2];
  DAT_00cf0bc8 = param_1[3];
  iVar4 = 0;
  local_28 = 0;
  local_20 = 0;
  local_2c = &PTR_FUN_008013d4;
  local_24 = 0x40060064;
  local_c = 9;
  puVar5 = (uint *)(param_2 + 0xf20);
  local_10 = DAT_00cf0bc8;
  local_8 = param_2;
  do {
    local_c = local_c + -1;
    puVar6 = puVar5 + -7;
    if (iVar4 != 0) break;
    *puVar6 = 0;
    while (uVar2 = *puVar6, uVar2 < puVar5[-9]) {
      *puVar6 = uVar2 + 1;
      puVar1 = (undefined4 *)(puVar5[-0xb] + uVar2 * 4);
      if ((puVar1 == (undefined4 *)0x0) || (iVar4 != 0)) break;
      piVar3 = *(int **)*puVar1;
      iVar4 = (**(code **)(*piVar3 + 0x60))(&local_2c);
      if (iVar4 != 0) {
        *(int **)(local_8 + 0x84 + *param_1 * 4) = piVar3;
      }
    }
    puVar5 = puVar6;
  } while (local_c != 0);
  return iVar4 == 0;
}

