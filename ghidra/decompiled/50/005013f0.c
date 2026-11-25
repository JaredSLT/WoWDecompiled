
void QuestFrame_DispatchGiverHello(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (DAT_00be0844 == 0) {
    piVar2 = (int *)TheTypedLookup(DAT_00be0810,DAT_00be0814,0x169);
    if (piVar2 != (int *)0x0) {
      if (((*(uint *)(piVar2[2] + 8) >> 3 & 1) != 0) && ((*(byte *)(piVar2[0x44] + 0x234) & 1) != 0)
         ) {
        uVar5 = 0x90;
        uVar4 = TheActivePlayerGetter(0x90);
        iVar3 = TheTypedLookup(uVar4,uVar5);
        if (iVar3 != 0) {
          Player_C_SendGossipHello(&DAT_00be0810);
          DAT_00be0844 = 1;
          return;
        }
      }
      uVar1 = *(uint *)(piVar2[2] + 8);
      if ((((uVar1 >> 1 & 1) != 0) || ((uVar1 >> 4 & 1) != 0)) || (DAT_00be0824 != 0)) {
        QuestFrame_CloseGiver();
        return;
      }
      if ((uVar1 >> 5 & 1) != 0) {
        iVar3 = *piVar2;
        uVar5 = EvtContext_FindLockedNode8();
        (**(code **)(iVar3 + 0x60))(uVar5);
        DAT_00be0844 = 1;
        return;
      }
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x184);
      CDataStore_Append8_SendIgnoredGuid(DAT_00be0810,DAT_00be0814);
      local_10[2] = 0;
      TheSendFanIn();
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      }
      DAT_00be0844 = 1;
    }
  }
  return;
}

