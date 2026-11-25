
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Player_C_QuestList(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_a18 [2048];
  undefined1 local_218 [512];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  TheEightByteReader(&local_10);
  TheCStringReader(local_218,0x200);
  CDataStore_ReadU32_ObjectUpdate(local_18);
  CDataStore_ReadU32(local_14);
  TheByteReader((int)&param_1 + 3);
  puVar3 = &DAT_00c4d2b0;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = &DAT_00c4d340;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  _DAT_00c4d740 = local_10;
  puVar3 = &DAT_00c4d6b0;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  _DAT_00c4d744 = local_c;
  igQuestListComplete(local_10,local_c,0);
  if ((param_1._3_1_ != 0) && (iVar2 = 0, param_1._3_1_ != 0)) {
    local_8 = local_a18;
    do {
      CDataStore_ReadU32(&DAT_00c4d2b0 + iVar2);
      CDataStore_ReadU32(&DAT_00c4d340 + iVar2);
      CDataStore_ReadU32(&DAT_00c4d6b0 + iVar2);
      TheCStringReader(local_8,0x40);
      iVar1 = (&DAT_00c4d340)[iVar2];
      if ((iVar1 == 3) || (iVar1 == 4)) {
        QuestFrame_PushActive((&DAT_00c4d6b0)[iVar2]);
      }
      else {
        QuestFrame_PushAvailable((&DAT_00c4d6b0)[iVar2],iVar1 == 0);
      }
      local_8 = local_8 + 0x40;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)param_1._3_1_);
  }
  iVar2 = TheTypedLookup(local_10,local_c,0xa5e);
  if (iVar2 != 0) {
    Unit_C_QueueEmotePairs(local_18,1);
  }
  thunk_FrameScript_SignalEvent_NoArg();
  return 1;
}

