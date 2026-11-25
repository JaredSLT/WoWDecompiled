
/* WARNING: Type propagation algorithm not settling */

undefined4 Player_C_QuestDetails(undefined4 *****param_1)

{
  undefined4 *******pppppppuVar1;
  undefined1 *puVar2;
  int iVar3;
  int unaff_EBX;
  undefined4 *****pppppuVar4;
  undefined1 local_12bc [2048];
  undefined1 local_abc [2048];
  undefined1 local_2bc [512];
  undefined4 *****local_bc [6];
  undefined4 *****local_a4 [4];
  undefined4 *****local_94 [6];
  undefined4 *****local_7c [6];
  undefined4 *****local_64 [9];
  undefined4 ******local_40;
  undefined4 ******local_3c;
  undefined4 *****local_38;
  undefined4 *******local_34;
  undefined1 *local_30;
  undefined4 *****local_2c;
  undefined4 *****local_28;
  undefined4 *****local_24;
  undefined4 *****local_20;
  undefined4 *****local_1c;
  undefined4 *****local_18;
  undefined4 *******local_14;
  
  Crt_chkstk_Probe();
  local_14 = (undefined4 *******)&stack0xfffffff0;
  local_18 = (undefined4 *****)0x5dbd6e;
  TheEightByteReader();
  local_14 = &local_3c;
  local_18 = (undefined4 *****)0x5dbd79;
  CDataStore_ReadU32();
  local_14 = (undefined4 *******)0x200;
  local_18 = (undefined4 *****)local_2bc;
  local_1c = (undefined4 *****)0x5dbd8c;
  TheCStringReader();
  local_14 = (undefined4 *******)0x800;
  local_18 = (undefined4 *****)local_abc;
  local_1c = (undefined4 *****)0x5dbd9f;
  TheCStringReader();
  local_14 = (undefined4 *******)0x800;
  local_18 = (undefined4 *****)local_12bc;
  local_1c = (undefined4 *****)0x5dbdb2;
  TheCStringReader();
  local_14 = &local_40;
  local_18 = (undefined4 *****)0x5dbdbd;
  CDataStore_ReadU32();
  local_14 = (undefined4 *******)&stack0xfffffff8;
  local_18 = (undefined4 *****)0x5dbdc8;
  CDataStore_ReadU32();
  pppppuVar4 = local_7c;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pppppuVar4 = (undefined4 ****)0x0;
    pppppuVar4 = pppppuVar4 + 1;
  }
  pppppuVar4 = local_94;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pppppuVar4 = (undefined4 ****)0x0;
    pppppuVar4 = pppppuVar4 + 1;
  }
  iVar3 = 0;
  if (0 < unaff_EBX) {
    do {
      local_14 = (undefined4 *******)(local_7c + iVar3);
      local_18 = (undefined4 *****)0x5dbdfc;
      CDataStore_ReadU32();
      local_14 = (undefined4 *******)(local_bc + iVar3);
      local_18 = (undefined4 *****)0x5dbe0b;
      CDataStore_ReadU32();
      local_14 = (undefined4 *******)(local_94 + iVar3);
      local_18 = (undefined4 *****)0x5dbe1a;
      CDataStore_ReadU32();
      iVar3 = iVar3 + 1;
    } while (iVar3 < unaff_EBX);
  }
  local_14 = (undefined4 *******)&param_1;
  local_18 = (undefined4 *****)0x5dbe2d;
  CDataStore_ReadU32();
  local_64[4] = (undefined4 *****)0x0;
  local_64[5] = (undefined4 *****)0x0;
  local_64[0] = (undefined4 *****)0x0;
  local_64[6] = (undefined4 *****)0x0;
  local_64[1] = (undefined4 *****)0x0;
  local_64[7] = (undefined4 *****)0x0;
  local_64[2] = (undefined4 *****)0x0;
  iVar3 = 0;
  local_64[3] = (undefined4 *****)0x0;
  if (0 < (int)param_1) {
    do {
      local_14 = (undefined4 *******)(local_64 + iVar3);
      local_18 = (undefined4 *****)0x5dbe5e;
      CDataStore_ReadU32();
      local_14 = (undefined4 *******)(local_a4 + iVar3);
      local_18 = (undefined4 *****)0x5dbe6d;
      CDataStore_ReadU32();
      local_14 = (undefined4 *******)(local_64 + iVar3 + 4);
      local_18 = (undefined4 *****)0x5dbe79;
      CDataStore_ReadU32();
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1);
  }
  local_14 = (undefined4 *******)(local_64 + 8);
  local_18 = (undefined4 *****)0x5dbe8c;
  CDataStore_ReadU32();
  local_14 = (undefined4 *******)&local_38;
  local_18 = (undefined4 *****)0x5dbe97;
  CDataStore_ReadU32();
  local_14 = &local_14;
  local_18 = (undefined4 *****)0x5dbea2;
  CDataStore_ReadU32();
  pppppppuVar1 = local_14;
  local_14 = (undefined4 *******)0x5dbeb7;
  Crt_chkstk_Probe();
  iVar3 = 0;
  local_34 = pppppppuVar1;
  local_30 = &stack0xfffffff0;
  puVar2 = &stack0xfffffff0;
  if (0 < (int)pppppppuVar1) {
    do {
      local_14 = (undefined4 *******)(local_30 + iVar3 * 8 + 4);
      local_18 = (undefined4 *****)0x5dbed4;
      CDataStore_ReadU32();
      local_14 = (undefined4 *******)(local_30 + iVar3 * 8);
      local_18 = (undefined4 *****)0x5dbee2;
      CDataStore_ReadU32_ObjectUpdate();
      iVar3 = iVar3 + 1;
      puVar2 = local_30;
    } while (iVar3 < (int)local_14);
  }
  local_30 = puVar2;
  local_14 = (undefined4 *******)0xabb;
  local_20 = (undefined4 *****)0x5dbf06;
  iVar3 = TheTypedLookup();
  if (iVar3 != 0) {
    if ((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 4 & 1) == 0) {
      local_14 = &local_34;
      local_18 = (undefined4 *****)0x5dbf2b;
      Unit_C_QueueEmotePairsSwapped();
    }
    if (((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 4 & 1) != 0) &&
       (DAT_00be0810 != 0 || DAT_00be0814 != 0)) {
      local_14 = (undefined4 *******)0x276;
      local_28 = (undefined4 *****)0x0;
      local_24 = (undefined4 *****)0x0;
      local_20 = (undefined4 *****)0x0;
      local_1c = (undefined4 *****)0x0;
      local_2c = (undefined4 *****)&PTR_FUN_007ff9e4;
      local_18 = (undefined4 *****)0x5dbf75;
      CDataStore_AppendU32();
      local_1c = (undefined4 *****)0x5dbf85;
      CDataStore_Append8_SendIgnoredGuid();
      local_14 = (undefined4 *******)0x5;
      local_18 = (undefined4 *****)0x5dbf8f;
      CDataStore_AppendU8();
      local_18 = (undefined4 *****)0x0;
      local_14 = (undefined4 *******)0x5dbf9a;
      TheSendFanIn();
      local_2c = (undefined4 *****)&PTR_FUN_007ff9e4;
      if (local_20 == (undefined4 *****)0xffffffff) {
        return 1;
      }
      local_14 = (undefined4 *******)&local_20;
      local_18 = &local_24;
      local_1c = &local_28;
      local_20 = (undefined4 *****)0x5dbfbb;
      (*(code *)PTR_FUN_007ff9e8)();
      return 1;
    }
  }
  local_14 = (undefined4 *******)local_3c;
  local_20 = (undefined4 *****)0x5dbfeb;
  igQuestListComplete();
  local_14 = (undefined4 *******)0x5dbff6;
  QuestFrame_ParseText400();
  local_14 = (undefined4 *******)local_40;
  local_18 = local_38;
  local_1c = local_64[8];
  local_20 = param_1;
  local_24 = local_a4;
  local_28 = local_64 + 4;
  local_2c = local_64;
  local_34 = (undefined4 *******)local_bc;
  local_38 = local_94;
  local_3c = (undefined4 ******)0x5dc035;
  QuestFrame_SetDetailReward();
  return 1;
}

