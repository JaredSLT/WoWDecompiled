
bool __fastcall CSimpleTop_HitTestStrata9(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  undefined **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar5 = 0;
  local_40 = 0;
  local_3c = 0xffffffff;
  local_38 = 0;
  local_44 = &PTR_FUN_008013dc;
  CSimpleTop_StoreFloatBlockScaledXY(param_1);
  DAT_00cf0bc8 = *(undefined4 *)(param_1 + 0x20);
  local_3c = 0x400500cd;
  local_10 = 0;
  local_c = 0;
  CSimpleTop_StoreScaledXY(*(undefined4 *)(param_2 + 0x1118),*(undefined4 *)(param_2 + 0x111c));
  local_8 = 9;
  puVar6 = (uint *)(param_2 + 0x1118);
  do {
    local_8 = local_8 + -1;
    puVar7 = puVar6 + -7;
    if (iVar5 != 0) break;
    *puVar7 = 0;
    while (uVar2 = *puVar7, uVar2 < puVar6[-9]) {
      puVar1 = (undefined4 *)(puVar6[-0xb] + uVar2 * 4);
      *puVar7 = uVar2 + 1;
      if ((puVar1 == (undefined4 *)0x0) || (iVar5 != 0)) break;
      piVar3 = *(int **)*puVar1;
      iVar4 = CSimpleFrame_HitTestRectOrParent(&local_10);
      if (iVar4 != 0) {
        iVar5 = (**(code **)(*piVar3 + 0x70))(&local_44);
      }
    }
    puVar6 = puVar7;
  } while (local_8 != 0);
  return iVar5 == 0;
}

