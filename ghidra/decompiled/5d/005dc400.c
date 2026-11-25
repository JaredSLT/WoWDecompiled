
undefined4 __fastcall Player_C_QuestComplete(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined2 *puVar7;
  int iVar8;
  int *piVar9;
  undefined1 local_1d8 [128];
  undefined1 local_158 [64];
  undefined1 local_118 [64];
  undefined1 local_d8 [64];
  undefined1 auStack_98 [20];
  undefined1 local_84 [32];
  undefined1 local_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  int local_54 [9];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  
  local_1c = param_1;
  CDataStore_ReadU32(local_54 + 8);
  CDataStore_ReadU32(local_64);
  CDataStore_ReadU32(&local_30);
  CDataStore_ReadU32(&local_28);
  CDataStore_ReadU32(&local_24);
  local_54[0] = 0;
  local_54[1] = 0;
  local_54[2] = 0;
  local_54[3] = 0;
  local_54[4] = 0;
  local_14 = (undefined1 *)0x0;
  if (0 < local_24) {
    do {
      CDataStore_ReadU32(local_54 + (int)local_14);
      CDataStore_ReadU32(auStack_98 + (int)local_14 * 4);
      local_14 = local_14 + 1;
    } while ((int)local_14 < local_24);
  }
  local_60 = 0;
  local_5c = 0;
  local_2c = QuestCache_GetOrQuery(local_54[8],&local_60,Player_C_QuestCompleteCache,0,0);
  if ((local_2c != 0) && (*(int *)(local_2c + 0x24) == 0)) {
    Player_C_FormatIndexedMessage(0x8a,local_2c + 0x9c);
  }
  if (local_30 != 0) {
    Player_C_FormatIndexedMessage(0x95,local_30);
  }
  if (0 < local_28) {
    DivideRemaindersByIndexedDword();
    local_14 = local_158;
    piVar9 = local_54 + 5;
    pcVar6 = "COPPER";
    do {
      uVar1 = FrameScript_GetText(0);
      SStr_CopyCapped(local_84,uVar1,0x20);
      SStr_PrintfVaStack(local_14,0x40,s__d__s_00847fdc,*piVar9,local_84);
      pcVar6 = pcVar6 + 0x10;
      local_14 = local_14 + 0x40;
      piVar9 = piVar9 + 1;
    } while ((int)pcVar6 < 0x80af50);
    if (local_54[5] == 0) {
      local_14 = &DAT_00882748;
    }
    else {
      local_14 = local_158;
    }
    if (((local_54[7] == 0) && (local_54[6] == 0)) || (puVar7 = &DAT_0084480c, local_54[5] == 0)) {
      puVar7 = (undefined2 *)&DAT_00882748;
    }
    puVar5 = local_118;
    if (local_54[6] == 0) {
      puVar5 = &DAT_00882748;
    }
    if ((local_54[7] == 0) || ((local_54[6] == 0 && (local_54[5] == 0)))) {
      puVar4 = (undefined2 *)&DAT_00882748;
    }
    else {
      puVar4 = &DAT_0084480c;
    }
    puVar2 = local_d8;
    if (local_54[7] == 0) {
      puVar2 = &DAT_00882748;
    }
    SStr_PrintfVaStack(local_1d8,0x80,s__s_s_s_s_s_00847fd0,puVar2,puVar4,puVar5,puVar7,local_14);
    Player_C_FormatIndexedMessage(0x97,local_1d8);
    param_1 = local_1c;
  }
  iVar8 = 0;
  if (0 < local_24) {
    do {
      local_20 = **(undefined4 **)(param_1 + 8);
      local_1c = (*(undefined4 **)(param_1 + 8))[1];
      iVar3 = ItemStats_GetOrQuery(local_54[iVar8],&local_20,Player_C_QuestRewardItem,0,0);
      if (iVar3 != 0) {
        local_18 = **(undefined4 **)(param_1 + 8);
        local_14 = (undefined1 *)(*(undefined4 **)(param_1 + 8))[1];
        Player_C_QuestRewardItem(0,1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_24);
  }
  if (DAT_00be0828 != 0) {
    local_20 = **(undefined4 **)(param_1 + 8);
    local_1c = (*(undefined4 **)(param_1 + 8))[1];
    iVar8 = ItemStats_GetOrQuery(DAT_00be0828,&local_20,Player_C_QuestRewardItem,0,0);
    if (iVar8 != 0) {
      local_20 = **(undefined4 **)(param_1 + 8);
      local_1c = (*(undefined4 **)(param_1 + 8))[1];
      Player_C_QuestRewardItem(0,1);
    }
    DAT_00be0828 = 0;
  }
  iVar8 = local_2c;
  QuestFrame_CloseGiver();
  if ((iVar8 != 0) && (*(int *)(iVar8 + 4) == 0)) {
    Player_C_WalkObjectsIfPlayer();
  }
  return 1;
}

