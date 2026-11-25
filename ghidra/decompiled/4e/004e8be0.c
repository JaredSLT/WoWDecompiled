
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Player_C_CompactQuestLog(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar6,uVar7);
  if (iVar2 == 0) {
    return;
  }
  _DAT_00bc6f24 = 0;
  uVar5 = 0;
  if (DAT_00bc6fb8 != 0) {
    uVar4 = 0;
    do {
      if (((int)uVar4 < 0) || (0xf0 < uVar4)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*(int *)(iVar2 + 0xe68) + 0x28 + uVar4);
      }
      iVar1 = *piVar3;
      *(int *)(DAT_00bc6fbc + _DAT_00bc6f24 * 4) = iVar1;
      if (iVar1 != 0) {
        _DAT_00bc6f24 = _DAT_00bc6f24 + 1;
      }
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 + 0xc;
    } while (uVar5 < DAT_00bc6fb8);
  }
  CRT_qsort(DAT_00bc6fbc,DAT_00bc6fb8,4,QuestCache_CmpTitleAt9c);
  FrameScript_SignalEvent();
  return;
}

