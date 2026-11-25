
void Player_C_QuestItemRefresh(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  uVar5 = 0;
  if (DAT_00bb7478 == 0) {
    return;
  }
  puVar4 = &DAT_00bb71c0;
  do {
    local_20 = 0;
    local_1c = 0;
    iVar1 = QuestCache_GetOrQuery(*puVar4,&local_20,0,0,0);
    if (iVar1 != 0) {
      uVar3 = 0;
      piVar2 = (int *)(iVar1 + 0x14bc);
      do {
        if (*piVar2 == local_14) {
          FrameScript_SignalEvent();
          uVar7 = 0x90;
          uVar6 = TheActivePlayerGetter(0x90);
          iVar1 = TheTypedLookup(uVar6,uVar7);
          if (iVar1 == 0) {
            return;
          }
          Player_C_WalkObjectsIfPlayer();
          return;
        }
        uVar3 = uVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar3 < 4);
    }
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 4;
  } while (uVar5 < DAT_00bb7478);
  return;
}

