
void Player_C_SendQuestSlot(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if (DAT_00bb7484 != 0) {
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar4,uVar5);
    if (iVar1 != 0) {
      uVar2 = 0;
      piVar3 = &DAT_00bb71c0;
      while ((piVar3[2] != 0 || (*piVar3 != DAT_00bb7484))) {
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 4;
        if (0x27 < uVar2) {
          return;
        }
      }
      World_SendOpcode194Byte((&DAT_00bb71c4)[uVar2 * 4]);
      DAT_00bb7484 = 0;
    }
  }
  return;
}

