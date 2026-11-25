
void __thiscall
Player_C_SendItemSwap(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,uint param_6,
            int param_7,int param_8,uint param_9,int param_10)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [4];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  if (param_4 == 0 && param_5 == 0) {
    return;
  }
  bVar2 = false;
  local_34 = 0;
  local_30 = 0;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0xffffffff;
  iVar7 = **(int **)(param_1 + 8);
  iVar10 = (*(int **)(param_1 + 8))[1];
  if (((param_4 == iVar7) && (param_5 == iVar10)) &&
     (((-1 < (int)param_6 && ((int)param_6 < 0x17)) ||
      ((0x3e < (int)param_6 && ((int)param_6 < 0x45)))))) {
    bVar2 = true;
  }
  if (((param_7 == iVar7) && (param_8 == iVar10)) &&
     (((-1 < (int)param_9 && ((int)param_9 < 0x17)) ||
      ((0x3e < (int)param_9 && ((int)param_9 < 0x45)))))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  local_14 = param_1;
  if (bVar2) {
    iVar7 = param_7;
    iVar10 = param_8;
    uVar13 = param_9;
    if (!bVar3) goto LAB_005e0d09;
  }
  else {
    iVar7 = param_4;
    iVar10 = param_5;
    uVar13 = param_6;
    if (bVar3) {
LAB_005e0d09:
      piVar6 = (int *)TheTypedLookup(iVar7,iVar10,0x14f6);
      if ((piVar6 == (int *)0x0) || (iVar7 = (**(code **)(*piVar6 + 0x10))(), iVar7 == 0))
      goto LAB_005e0fec;
      puVar8 = (uint *)(**(code **)(*piVar6 + 0x10))();
      if (uVar13 < *puVar8) {
        uVar9 = *(undefined4 *)(puVar8[1] + uVar13 * 8);
        uVar11 = *(undefined4 *)(puVar8[1] + 4 + uVar13 * 8);
      }
      else {
        uVar9 = 0;
        uVar11 = 0;
      }
      iVar7 = TheTypedLookup(uVar9,uVar11,0x14fa);
      if (((iVar7 != 0) && (cVar4 = Item_C_BindBitOrSpell5c(), cVar4 == '\0')) && (param_10 == 0)) {
        puVar1 = *(undefined4 **)(iVar7 + 8);
        local_2c[3] = *puVar1;
        local_1c = puVar1[1];
        iVar10 = ItemStats_GetOrQuery(puVar1[3],local_2c + 3,Player_C_PendingItemReady,0,0);
        if (iVar10 == 0) {
          iVar10 = Player_AllocPendingItemSlot20();
          iVar10 = iVar10 * 0x20;
          *(int *)(iVar10 + DAT_00c4c298) = param_4;
          *(int *)(iVar10 + 4 + DAT_00c4c298) = param_5;
          *(uint *)(iVar10 + 0x10 + DAT_00c4c298) = param_6;
          *(int *)(iVar10 + 8 + DAT_00c4c298) = param_7;
          *(int *)(iVar10 + 0xc + DAT_00c4c298) = param_8;
          *(uint *)(iVar10 + 0x14 + DAT_00c4c298) = param_9;
          *(undefined4 *)(iVar10 + 0x18 + DAT_00c4c298) = *(undefined4 *)(*(int *)(iVar7 + 8) + 0xc)
          ;
          if (local_2c[0] == -1) {
            return;
          }
          (*(code *)PTR_FUN_007ff9e8)(&local_34,&local_30,local_2c);
          return;
        }
        if ((*(int *)(iVar10 + 0x194) == 2) &&
           (iVar10 = Spell_TestUnitCanUseRecord(iVar10,&local_18), iVar10 != 0)) {
          iVar10 = Player_AllocPendingItemSlot20();
          iVar12 = iVar10 * 0x20;
          *(int *)(iVar12 + DAT_00c4c298) = param_4;
          *(int *)(iVar12 + 4 + DAT_00c4c298) = param_5;
          *(uint *)(iVar12 + 0x10 + DAT_00c4c298) = param_6;
          *(int *)(iVar12 + 8 + DAT_00c4c298) = param_7;
          *(int *)(iVar12 + 0xc + DAT_00c4c298) = param_8;
          *(uint *)(iVar12 + 0x14 + DAT_00c4c298) = param_9;
          *(undefined4 *)(iVar12 + 0x18 + DAT_00c4c298) = *(undefined4 *)(*(int *)(iVar7 + 8) + 0xc)
          ;
          FrameScript_SignalEventArgs(0x120,&DAT_00835154,iVar10);
          goto LAB_005e0f63;
        }
      }
    }
  }
  iVar7 = local_14;
  if (((param_4 == param_7) && ((param_5 == param_8 && (param_4 == **(int **)(local_14 + 8))))) &&
     (param_5 == (*(int **)(local_14 + 8))[1])) {
    CDataStore_AppendU32(0x10d);
    CDataStore_AppendU8(param_6);
  }
  else {
    uVar5 = Player_C_BagSlotIndex(param_4,param_5);
    local_18 = CONCAT31(local_18._1_3_,uVar5);
    cVar4 = Player_C_BagSlotIndex(param_7,param_8);
    local_14 = CONCAT31(local_14._1_3_,cVar4);
    if ((cVar4 == -1) &&
       ((param_7 != **(int **)(iVar7 + 8) || (param_8 != (*(int **)(iVar7 + 8))[1])))) {
LAB_005e0f63:
      if (local_2c[0] == -1) {
        return;
      }
      (*(code *)PTR_FUN_007ff9e8)(&local_34,&local_30,local_2c);
      return;
    }
    CDataStore_AppendU32(0x10c);
    CDataStore_AppendU8(local_14);
    CDataStore_AppendU8(param_9);
    CDataStore_AppendU8(local_18);
    param_9 = param_6;
  }
  CDataStore_AppendU8(param_9);
  local_2c[2] = 0;
  TheSendFanIn();
  INTERFACESOUND_CURSORDROPOBJECT();
LAB_005e0fec:
  if (local_2c[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_34,&local_30,local_2c);
  }
  return;
}

