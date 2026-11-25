
undefined4 LfgList_ReadOpcode1ff(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uStack_20;
  int *piStack_18;
  uint uStack_14;
  
  if (DAT_00bc7620 != 0) {
    uStack_14 = 0;
    if (DAT_00bc7618 != 0) {
      piVar4 = &DAT_00bc6fd8;
      do {
        uVar3 = 0;
        do {
          if (*(char *)(*piVar4 + 0x3b + uVar3) == '\x03') {
            QuestCache_CancelCallback(*(uint *)(*piVar4 + 0x38 + uVar3) & 0xffffff,thunk_SignalEvent_AfterBc7620Drain,0);
          }
          uVar3 = uVar3 + 4;
        } while (uVar3 < 0xc);
        uStack_14 = uStack_14 + 1;
        piVar4 = piVar4 + 1;
      } while (uStack_14 < DAT_00bc7618);
    }
    DAT_00bc7620 = 0;
  }
  CDataStore_ReadU32_ObjectUpdate(&DAT_00bc7618);
  CDataStore_ReadU32_ObjectUpdate(&DAT_00bc761c);
  if (0x31 < DAT_00bc7618) {
    DAT_00bc7618 = 0x32;
  }
  uStack_14 = 0;
  if (DAT_00bc7618 != 0) {
    piStack_18 = &DAT_00bc6fd8;
    do {
      piVar4 = piStack_18;
      TheCStringReader(*piStack_18,0x30);
      CDataStore_ReadU32(*piVar4 + 0x30);
      CDataStore_ReadU32(*piVar4 + 0x34);
      uVar3 = 0x38;
      do {
        CDataStore_ReadU32(*piVar4 + uVar3);
        if (*(char *)(*piVar4 + 3 + uVar3) == '\x03') {
          uVar1 = *(uint *)(*piVar4 + uVar3);
          uVar5 = TheActivePlayerGetter();
          uStack_20 = uVar5;
          iVar2 = QuestCache_GetOrQuery(uVar1 & 0xffffff,&uStack_20,thunk_SignalEvent_AfterBc7620Drain,0,0);
          piVar4 = piStack_18;
          if (iVar2 == 0) {
            DAT_00bc7620 = DAT_00bc7620 + 1;
          }
        }
        uVar3 = uVar3 + 4;
      } while (uVar3 < 0x44);
      TheCStringReader(*piVar4 + 0x44,0x80);
      uStack_14 = uStack_14 + 1;
      piStack_18 = piVar4 + 1;
    } while (uStack_14 < DAT_00bc7618);
  }
  if (DAT_00bc7620 == 0) {
    FrameScript_SignalEvent();
  }
  return 1;
}

