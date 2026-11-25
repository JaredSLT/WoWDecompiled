
/* WARNING: Type propagation algorithm not settling */

undefined4 QuestFrame_ReadDetailSetRewardOrSend(void)

{
  undefined4 *******pppppppuVar1;
  undefined1 *puVar2;
  int in_EAX;
  int iVar3;
  int unaff_EBX;
  int *unaff_ESI;
  undefined4 *****pppppuVar4;
  undefined2 in_ES;
  undefined1 auStack_12f4 [2048];
  undefined1 auStack_af4 [2048];
  undefined1 auStack_2f4 [512];
  undefined4 *****apppppuStack_f4 [6];
  undefined4 *****apppppuStack_dc [4];
  undefined4 *****apppppuStack_cc [6];
  undefined4 *****apppppuStack_b4 [6];
  undefined4 *****apppppuStack_9c [9];
  undefined4 ******ppppppuStack_78;
  undefined4 ******ppppppuStack_74;
  undefined4 *****pppppuStack_70;
  undefined4 *******pppppppuStack_6c;
  undefined1 *puStack_68;
  undefined4 *****pppppuStack_64;
  undefined4 *****pppppuStack_60;
  undefined4 *****pppppuStack_5c;
  undefined4 *****pppppuStack_58;
  undefined4 *****pppppuStack_54;
  undefined4 *****pppppuStack_50;
  undefined4 *******pppppppuStack_4c;
  undefined4 *****apppppuStack_34 [13];
  
  *unaff_ESI = *unaff_ESI + in_EAX;
  apppppuStack_34[0] = (undefined4 *****)CONCAT22(apppppuStack_34[0]._2_2_,in_ES);
  Crt_chkstk_Probe();
  pppppppuStack_4c = (undefined4 *******)&stack0xffffffb8;
  pppppuStack_50 = (undefined4 *****)0x5dbd6e;
  TheEightByteReader();
  pppppppuStack_4c = &ppppppuStack_74;
  pppppuStack_50 = (undefined4 *****)0x5dbd79;
  CDataStore_ReadU32();
  pppppppuStack_4c = (undefined4 *******)0x200;
  pppppuStack_50 = (undefined4 *****)auStack_2f4;
  pppppuStack_54 = (undefined4 *****)0x5dbd8c;
  TheCStringReader();
  pppppppuStack_4c = (undefined4 *******)0x800;
  pppppuStack_50 = (undefined4 *****)auStack_af4;
  pppppuStack_54 = (undefined4 *****)0x5dbd9f;
  TheCStringReader();
  pppppppuStack_4c = (undefined4 *******)0x800;
  pppppuStack_50 = (undefined4 *****)auStack_12f4;
  pppppuStack_54 = (undefined4 *****)0x5dbdb2;
  TheCStringReader();
  pppppppuStack_4c = &ppppppuStack_78;
  pppppuStack_50 = (undefined4 *****)0x5dbdbd;
  CDataStore_ReadU32();
  pppppppuStack_4c = (undefined4 *******)&stack0xffffffc0;
  pppppuStack_50 = (undefined4 *****)0x5dbdc8;
  CDataStore_ReadU32();
  pppppuVar4 = apppppuStack_b4;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pppppuVar4 = (undefined4 ****)0x0;
    pppppuVar4 = pppppuVar4 + 1;
  }
  pppppuVar4 = apppppuStack_cc;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pppppuVar4 = (undefined4 ****)0x0;
    pppppuVar4 = pppppuVar4 + 1;
  }
  iVar3 = 0;
  if (0 < unaff_EBX) {
    do {
      pppppppuStack_4c = (undefined4 *******)(apppppuStack_b4 + iVar3);
      pppppuStack_50 = (undefined4 *****)0x5dbdfc;
      CDataStore_ReadU32();
      pppppppuStack_4c = (undefined4 *******)(apppppuStack_f4 + iVar3);
      pppppuStack_50 = (undefined4 *****)0x5dbe0b;
      CDataStore_ReadU32();
      pppppppuStack_4c = (undefined4 *******)(apppppuStack_cc + iVar3);
      pppppuStack_50 = (undefined4 *****)0x5dbe1a;
      CDataStore_ReadU32();
      iVar3 = iVar3 + 1;
    } while (iVar3 < unaff_EBX);
  }
  pppppppuStack_4c = (undefined4 *******)apppppuStack_34;
  pppppuStack_50 = (undefined4 *****)0x5dbe2d;
  CDataStore_ReadU32();
  apppppuStack_9c[4] = (undefined4 *****)0x0;
  apppppuStack_9c[5] = (undefined4 *****)0x0;
  apppppuStack_9c[0] = (undefined4 *****)0x0;
  apppppuStack_9c[6] = (undefined4 *****)0x0;
  apppppuStack_9c[1] = (undefined4 *****)0x0;
  apppppuStack_9c[7] = (undefined4 *****)0x0;
  apppppuStack_9c[2] = (undefined4 *****)0x0;
  iVar3 = 0;
  apppppuStack_9c[3] = (undefined4 *****)0x0;
  if (0 < (int)apppppuStack_34[0]) {
    do {
      pppppppuStack_4c = (undefined4 *******)(apppppuStack_9c + iVar3);
      pppppuStack_50 = (undefined4 *****)0x5dbe5e;
      CDataStore_ReadU32();
      pppppppuStack_4c = (undefined4 *******)(apppppuStack_dc + iVar3);
      pppppuStack_50 = (undefined4 *****)0x5dbe6d;
      CDataStore_ReadU32();
      pppppppuStack_4c = (undefined4 *******)(apppppuStack_9c + iVar3 + 4);
      pppppuStack_50 = (undefined4 *****)0x5dbe79;
      CDataStore_ReadU32();
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)apppppuStack_34[0]);
  }
  pppppppuStack_4c = (undefined4 *******)(apppppuStack_9c + 8);
  pppppuStack_50 = (undefined4 *****)0x5dbe8c;
  CDataStore_ReadU32();
  pppppppuStack_4c = (undefined4 *******)&pppppuStack_70;
  pppppuStack_50 = (undefined4 *****)0x5dbe97;
  CDataStore_ReadU32();
  pppppppuStack_4c = &pppppppuStack_4c;
  pppppuStack_50 = (undefined4 *****)0x5dbea2;
  CDataStore_ReadU32();
  pppppppuVar1 = pppppppuStack_4c;
  pppppppuStack_4c = (undefined4 *******)0x5dbeb7;
  Crt_chkstk_Probe();
  iVar3 = 0;
  pppppppuStack_6c = pppppppuVar1;
  puStack_68 = &stack0xffffffb8;
  puVar2 = &stack0xffffffb8;
  if (0 < (int)pppppppuVar1) {
    do {
      pppppppuStack_4c = (undefined4 *******)(puStack_68 + iVar3 * 8 + 4);
      pppppuStack_50 = (undefined4 *****)0x5dbed4;
      CDataStore_ReadU32();
      pppppppuStack_4c = (undefined4 *******)(puStack_68 + iVar3 * 8);
      pppppuStack_50 = (undefined4 *****)0x5dbee2;
      CDataStore_ReadU32_ObjectUpdate();
      iVar3 = iVar3 + 1;
      puVar2 = puStack_68;
    } while (iVar3 < (int)pppppppuStack_4c);
  }
  puStack_68 = puVar2;
  pppppppuStack_4c = (undefined4 *******)0xabb;
  pppppuStack_58 = (undefined4 *****)0x5dbf06;
  iVar3 = TheTypedLookup();
  if (iVar3 != 0) {
    if ((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 4 & 1) == 0) {
      pppppppuStack_4c = &pppppppuStack_6c;
      pppppuStack_50 = (undefined4 *****)0x5dbf2b;
      Unit_C_QueueEmotePairsSwapped();
    }
    if (((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 4 & 1) != 0) &&
       (DAT_00be0810 != 0 || DAT_00be0814 != 0)) {
      pppppppuStack_4c = (undefined4 *******)0x276;
      pppppuStack_60 = (undefined4 *****)0x0;
      pppppuStack_5c = (undefined4 *****)0x0;
      pppppuStack_58 = (undefined4 *****)0x0;
      pppppuStack_54 = (undefined4 *****)0x0;
      pppppuStack_64 = (undefined4 *****)&PTR_FUN_007ff9e4;
      pppppuStack_50 = (undefined4 *****)0x5dbf75;
      CDataStore_AppendU32();
      pppppuStack_54 = (undefined4 *****)0x5dbf85;
      CDataStore_Append8_SendIgnoredGuid();
      pppppppuStack_4c = (undefined4 *******)0x5;
      pppppuStack_50 = (undefined4 *****)0x5dbf8f;
      CDataStore_AppendU8();
      pppppuStack_50 = (undefined4 *****)0x0;
      pppppppuStack_4c = (undefined4 *******)0x5dbf9a;
      TheSendFanIn();
      pppppuStack_64 = (undefined4 *****)&PTR_FUN_007ff9e4;
      if (pppppuStack_58 == (undefined4 *****)0xffffffff) {
        return 1;
      }
      pppppppuStack_4c = (undefined4 *******)&pppppuStack_58;
      pppppuStack_50 = &pppppuStack_5c;
      pppppuStack_54 = &pppppuStack_60;
      pppppuStack_58 = (undefined4 *****)0x5dbfbb;
      (*(code *)PTR_FUN_007ff9e8)();
      return 1;
    }
  }
  pppppppuStack_4c = (undefined4 *******)ppppppuStack_74;
  pppppuStack_58 = (undefined4 *****)0x5dbfeb;
  igQuestListComplete();
  pppppppuStack_4c = (undefined4 *******)0x5dbff6;
  QuestFrame_ParseText400();
  pppppppuStack_4c = (undefined4 *******)ppppppuStack_78;
  pppppuStack_50 = pppppuStack_70;
  pppppuStack_54 = apppppuStack_9c[8];
  pppppuStack_58 = apppppuStack_34[0];
  pppppuStack_5c = apppppuStack_dc;
  pppppuStack_60 = apppppuStack_9c + 4;
  pppppuStack_64 = apppppuStack_9c;
  pppppppuStack_6c = (undefined4 *******)apppppuStack_f4;
  pppppuStack_70 = apppppuStack_cc;
  ppppppuStack_74 = (undefined4 ******)0x5dc035;
  QuestFrame_SetDetailReward();
  return 1;
}

