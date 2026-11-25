
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Player_C_InteractNpcOrMove5(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  undefined1 local_40 [12];
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_18;
  float *local_14;
  
  local_18 = param_1;
  cVar1 = Unit_C_ShapeshiftBit0Clear();
  if ((cVar1 != '\0') &&
     (((DAT_00c0d778 < (int)(uint)*(byte *)(param_1[0x44] + 0x212) ||
       (iVar3 = *(int *)(DAT_00c0d774 + (uint)*(byte *)(param_1[0x44] + 0x212) * 4), iVar3 == 0)) ||
      ((*(byte *)(iVar3 + 0x2c) & 8) == 0)))) {
    Player_C_FormatIndexedMessage(0x15f);
    return;
  }
  local_14 = (float *)(**(code **)(*param_2 + 0x14))(&local_28);
  pfVar2 = (float *)(**(code **)(*param_1 + 0x14))(local_40);
  C3Vector_StoreXYZ(*pfVar2 - *local_14,pfVar2[1] - local_14[1],pfVar2[2] - local_14[2]);
  local_14 = (float *)(local_34 * local_34 + local_2c * local_2c + local_30 * local_30);
  if ((param_3 != '\0') && (_DAT_00c4c28c < (float)local_14)) {
    local_28 = *(undefined4 *)param_2[2];
    local_24 = ((undefined4 *)param_2[2])[1];
    cVar1 = Unit_C_BeginInteraction(&local_28,5);
    if (cVar1 != '\0') {
      return;
    }
  }
  if (((float)local_14 <= _DAT_00c4c28c) &&
     ((*(int *)param_2[2] != DAT_00b4e2d0 || (((int *)param_2[2])[1] != DAT_00b4e2d4)))) {
    if (param_2[0x32e] == 1) {
      TutorialTimer_ScheduleOrPopup();
    }
    local_18 = *(int **)(param_2[0x44] + 0x234);
    if (((uint)local_18 & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_SendGossipHello(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    iVar3 = Unit_C_HasQuestDialog(param_2);
    if (iVar3 != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_SendQuestGiverHello(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 2 & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_VendorOrSellCursor(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 3 & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_SendTaxiQueryNodes(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 4 & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_WriteTrainerList(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 5 & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_SpiritHealerConfirm(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 6 & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_QueryAreaSpirit(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 7 & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_ConfirmBinder(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 8 & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_SendBankerActivate(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((*(uint *)(param_2[0x44] + 0x234) >> 9 & 1) != 0) &&
       ((*(uint *)(param_2[0x44] + 0x234) >> 10 & 1) != 0)) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_SendPetitionShowList(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 9 & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_SendPetitionShowList(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 10 & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_C_SendTabardVendor(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 0xb & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_SendBattlemasterHello(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 0xc & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_SendAuctionHello(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
      return;
    }
    if (((uint)local_18 >> 0xd & 1) != 0) {
      local_28 = *(undefined4 *)param_2[2];
      local_24 = ((undefined4 *)param_2[2])[1];
      Player_SendListStabledPets(&local_28);
      Unit_C_DispatchTableUnlessFlag200000(0);
    }
  }
  return;
}

