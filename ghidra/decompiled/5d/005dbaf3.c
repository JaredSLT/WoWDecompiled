
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 QuestFrame_ReadListPushAndSignal(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_EAX;
  int iVar2;
  char *unaff_EBX;
  undefined4 *puVar3;
  char in_CF;
  undefined1 *puVar4;
  undefined1 auStack_a10 [2048];
  undefined1 auStack_210 [512];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *unaff_EBX = *unaff_EBX + (char)in_EAX + -0x46 + in_CF;
  DAT_36005dba = DAT_36005dba + (char)((uint)in_EAX >> 8);
  TheEightByteReader(&uStack_8);
  TheCStringReader(auStack_210,0x200);
  CDataStore_ReadU32_ObjectUpdate(auStack_10);
  CDataStore_ReadU32(auStack_c);
  TheByteReader((int)&param_3 + 3);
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
  _DAT_00c4d740 = uStack_8;
  puVar3 = &DAT_00c4d6b0;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  _DAT_00c4d744 = uStack_4;
  igQuestListComplete(uStack_8,uStack_4,0);
  if ((param_3._3_1_ != 0) && (iVar2 = 0, param_3._3_1_ != 0)) {
    puVar4 = auStack_a10;
    do {
      CDataStore_ReadU32(&DAT_00c4d2b0 + iVar2);
      CDataStore_ReadU32(&DAT_00c4d340 + iVar2);
      CDataStore_ReadU32(&DAT_00c4d6b0 + iVar2);
      TheCStringReader(puVar4,0x40);
      iVar1 = (&DAT_00c4d340)[iVar2];
      if ((iVar1 == 3) || (iVar1 == 4)) {
        QuestFrame_PushActive((&DAT_00c4d6b0)[iVar2]);
      }
      else {
        QuestFrame_PushAvailable((&DAT_00c4d6b0)[iVar2],iVar1 == 0);
      }
      puVar4 = puVar4 + 0x40;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)param_3._3_1_);
  }
  iVar2 = TheTypedLookup(uStack_8,uStack_4,0xa5e);
  if (iVar2 != 0) {
    Unit_C_QueueEmotePairs(auStack_10,1);
  }
  thunk_FrameScript_SignalEvent_NoArg();
  return 1;
}

