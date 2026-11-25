
void RaidInfo_ClearRoster(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_44 [16];
  
  if (DAT_00b713e0 != 0) {
    Player_C_FormatIndexedMessage(0x195);
    DAT_00b713e0 = 0;
    FrameScript_SignalEvent();
  }
  piVar2 = &DAT_00b71368;
  piVar4 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
  }
  puVar5 = &DAT_00b71368;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  uVar3 = 0;
  do {
    if (local_44[uVar3 * 2] != 0 || local_44[uVar3 * 2 + 1] != 0) {
      iVar1 = TheTypedLookup(local_44[uVar3 * 2],local_44[uVar3 * 2 + 1],0xe6);
      if (iVar1 != 0) {
        Unit_ApplyRaidIcon();
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 8);
  FrameScript_SignalEvent();
  return;
}

