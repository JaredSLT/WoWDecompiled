
bool __fastcall CSimpleTop_OnMouseDownFocus(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_20;
  int local_1c;
  undefined4 local_10;
  int local_c;
  code *local_8;
  
  local_8 = *(code **)(param_2 + 0x1128);
  local_c = 0;
  local_40 = 0;
  local_3c = 0xffffffff;
  local_38 = 0;
  local_44 = &PTR_FUN_008013dc;
  CSimpleTop_StoreFloatBlockScaledXY(param_1);
  DAT_00cf0bc8 = param_1[8];
  iVar1 = *(int *)(param_2 + 0xcf8);
  local_3c = 0x400500c8;
  puVar5 = (undefined4 *)(param_2 + 0x1104);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  if (iVar1 != 0) {
    iVar1 = EvtContext_FindLockedNode8();
    if (iVar1 == 0) {
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 == 0) goto LAB_0076635c;
    }
    uVar2 = EvtContext_FindLockedNode8();
    CSimpleTop_HitStrataArmResize(&local_44,1,uVar2);
    return false;
  }
LAB_0076635c:
  if ((local_8 != (code *)0x0) && (*(int *)(param_2 + 0x80) == 0)) {
    iVar1 = (*local_8)();
    if (iVar1 != 0) {
      return false;
    }
  }
  piVar4 = *(int **)(param_2 + 0x80);
  if ((piVar4 == (int *)0x0) && (piVar4 = *(int **)(param_2 + 0x7c), piVar4 == (int *)0x0)) {
    return local_c == 0;
  }
  thunk_CSimpleTop_OccludeStrataAndRaise();
  if (piVar4[0x2a] != 0) {
    local_10 = local_20;
    local_c = local_1c;
    iVar1 = CLayoutFrame_PointInCachedRect(&local_10);
    if (iVar1 != 0) {
      CSimpleTop_ClassifyPointArmResize(piVar4,2,local_20,local_1c,0);
      return false;
    }
  }
  *(int **)(param_2 + 0x80) = piVar4;
  (**(code **)(*piVar4 + 0x68))(&local_44);
  return false;
}

