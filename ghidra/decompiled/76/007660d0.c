
bool __fastcall CSimpleTop_OnMouseMoveHover(undefined4 *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined **local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined **local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_14;
  code *local_10;
  int local_c;
  int *local_8;
  
  local_10 = *(code **)(param_2 + 0x112c);
  local_44 = 0;
  local_40 = 0xffffffff;
  local_3c = 0;
  local_48 = &PTR_FUN_008013dc;
  local_c = param_2;
  CSimpleTop_StoreFloatBlockScaledXY(param_1);
  iVar3 = local_c;
  local_14 = *(int **)(param_2 + 0x7c);
  local_8 = (int *)0x0;
  puVar8 = (undefined4 *)(param_2 + 0x1104);
  local_40 = 0x400500ca;
  if (param_1 != puVar8) {
    if ((*(float *)(param_2 + 0x1118) == (float)param_1[5]) &&
       (*(float *)(param_2 + 0x111c) == (float)param_1[6])) {
      return false;
    }
    if (param_1 != puVar8) {
      DAT_00cf0bc8 = param_1[8];
    }
  }
  puVar5 = param_1;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  if (*(int *)(local_c + 0xcfc) != 0) {
    local_78 = 0;
    local_74 = 0xffffffff;
    local_70 = 0;
    local_7c = &PTR_FUN_008013dc;
    CSimpleTop_StoreFloatBlockScaledXY(param_1);
    CSimpleTop_ApplyDragDelta(&local_7c);
    return false;
  }
  if ((local_10 != (code *)0x0) && (iVar4 = (*local_10)(), iVar4 != 0)) {
    return false;
  }
  piVar1 = *(int **)(iVar3 + 0x80);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))(&local_48);
  }
  iVar4 = 9;
  puVar6 = (uint *)(iVar3 + 0x101c);
  do {
    iVar4 = iVar4 + -1;
    puVar7 = puVar6 + -7;
    if (local_8 != (int *)0x0) break;
    *puVar7 = 0;
    do {
      uVar2 = *puVar7;
      piVar1 = local_8;
      if (puVar6[-9] <= uVar2) break;
      puVar8 = (undefined4 *)(puVar6[-0xb] + uVar2 * 4);
      *puVar7 = uVar2 + 1;
      if (puVar8 == (undefined4 *)0x0) break;
      piVar1 = *(int **)*puVar8;
      iVar3 = (**(code **)(*piVar1 + 0x3c))(&local_48);
    } while (iVar3 == 0);
    local_8 = piVar1;
    puVar6 = puVar7;
  } while (iVar4 != 0);
  if (local_8 != local_14) {
    *(int **)(local_c + 0x7c) = local_8;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 0x50))(0);
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0x4c))();
    }
  }
  return local_8 == (int *)0x0;
}

