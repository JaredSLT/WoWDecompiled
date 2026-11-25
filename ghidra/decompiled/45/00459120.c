
undefined4 * AiSoundDesc_TakeSlot16(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  if (DAT_00b05f34 != 0) {
    iVar5 = DAT_00b05f34 * 0x10 + DAT_00b05f38;
    uVar3 = DAT_00b05f34;
    do {
      piVar1 = (int *)(iVar5 + -0x10);
      iVar5 = iVar5 + -0x10;
      uVar3 = uVar3 - 1;
      if (*piVar1 == 0) {
        return (undefined4 *)(uVar3 * 0x10 + DAT_00b05f38);
      }
    } while (uVar3 != 0);
  }
  uVar3 = DAT_00b05f34 + 1;
  if (DAT_00b05f30 < uVar3) {
    uVar6 = DAT_00b05f3c;
    if (DAT_00b05f3c == 0) {
      if (uVar3 < 0x10) {
        uVar6 = uVar3;
        for (uVar2 = DAT_00b05f34 & uVar3; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar6 = uVar2;
        }
        if (uVar6 == 0) {
          uVar6 = 1;
        }
      }
      else {
        DAT_00b05f3c = 0x10;
        uVar6 = 0x10;
      }
    }
    if (uVar3 % uVar6 != 0) {
      uVar3 = (uVar6 - uVar3 % uVar6) + uVar3;
    }
    AISOUNDDESC_Resize16(uVar3);
  }
  puVar4 = (undefined4 *)(DAT_00b05f34 * 0x10 + DAT_00b05f38);
  DAT_00b05f34 = DAT_00b05f34 + 1;
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar4 = 0;
  return puVar4;
}

