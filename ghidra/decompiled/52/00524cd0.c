
void PortraitButton_DropReady(void)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  iVar4 = CGxDevice_ReturnDwordF30IfDevice();
  if ((iVar4 != 0) && (iVar4 = ReturnFieldF2c_IfC0ed38(), iVar4 != 0)) {
    if ((((uint)DAT_00c0cdd4 & 1) != 0) || (piVar1 = DAT_00c0cdd4, DAT_00c0cdd4 == (int *)0x0)) {
      piVar1 = (int *)0x0;
    }
    while ((piVar6 = piVar1, ((uint)piVar6 & 1) == 0 && (piVar6 != (int *)0x0))) {
      piVar1 = (int *)piVar6[1];
      iVar4 = TheTypedLookup(piVar6[2],piVar6[3],0xad);
      if ((iVar4 == 0) ||
         ((((*(int *)(iVar4 + 0xcd0) == 0 && (*(int *)(iVar4 + 0xccc) == 0)) &&
           ((*(int *)(iVar4 + 0xd30) == 0 || (cVar3 = CharacterBaseSkin_RebuildSections(0), cVar3 != '\0')))) &&
          ((*(int *)(iVar4 + 0xd8) != 0 && (iVar4 = CM2Model_RequireTexturesAndChildren(0,1), iVar4 != 0)))))) {
        iVar4 = *piVar6;
        if (iVar4 != 0) {
          uVar2 = piVar6[1];
          if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
            piVar5 = (int *)((int)piVar6 + (uVar2 - *(int *)(iVar4 + 4)));
          }
          else {
            piVar5 = (int *)(uVar2 & 0xfffffffe);
          }
          *piVar5 = iVar4;
          *(int *)(*piVar6 + 4) = piVar6[1];
          *piVar6 = 0;
          piVar6[1] = 0;
        }
        *piVar6 = (int)DAT_00c0ceb8;
        piVar6[1] = DAT_00c0ceb8[1];
        DAT_00c0ceb8[1] = (int)piVar6;
        DAT_00c0ceb8 = piVar6;
        Player_SignalCollectedUnitTokens();
        Player_SignalCollectedUnitTokens();
      }
    }
  }
  return;
}

