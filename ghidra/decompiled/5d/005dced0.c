
undefined4 Player_C_VendorItemCount(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  TheEightByteReader(&local_30);
  CDataStore_ReadU32_ApplyValues(&local_20);
  CDataStore_ReadU32(&local_1c);
  CDataStore_ReadU32_ObjectUpdate(&local_18);
  if (local_30 != DAT_00c4d498) {
    return 1;
  }
  if (local_2c != DAT_00c4d49c) {
    return 1;
  }
  iVar4 = 0;
  piVar1 = &DAT_00c4c4a0;
  do {
    if (*piVar1 == local_20) {
      (&DAT_00c4c4ac)[iVar4 * 7] = local_1c;
      local_14 = 0;
      goto LAB_005dcf70;
    }
    piVar1 = piVar1 + 7;
    iVar4 = iVar4 + 1;
  } while ((int)piVar1 < 0xc4d2a0);
  goto LAB_005dd034;
LAB_005dcf70:
  do {
    if ((((-1 < (int)local_14) && (local_14 < 0xf1)) &&
        (piVar1 = (int *)(*(int *)(local_24 + 0xe68) + 0x28 + local_14), piVar1 != (int *)0x0)) &&
       ((0 < *piVar1 && (iVar2 = QuestFailed_LogRowReady(), iVar2 == 0)))) {
      local_38 = iVar2;
      local_34 = iVar2;
      iVar2 = QuestCache_GetOrQuery(*piVar1,&local_38,0,0,0);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Obj_0086018c,0xc96,0);
        *puVar3 = *(undefined4 *)(&DAT_00c4c4a4 + iVar4 * 0x1c);
        puVar3[1] = local_18;
        local_40 = 0;
        local_3c = 0;
        QuestCache_GetOrQuery(*piVar1,&local_40,QuestObjectiveCredit_ThenDelete,puVar3,0);
      }
      else {
        iVar2 = Player_C_QuestObjectiveCredit(local_18);
        if (iVar2 != 0) break;
      }
    }
    local_14 = local_14 + 0xc;
  } while (local_14 < 0xf0);
LAB_005dd034:
  MerchantFrame_SetSlotCount(local_30,local_2c);
  return 1;
}

