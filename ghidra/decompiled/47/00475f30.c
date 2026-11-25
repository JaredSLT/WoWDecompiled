
void CharComponent_Drain_b422e8_LoadGridsIfUnder256(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if ((((uint)DAT_00b422e8 & 1) != 0) || (piVar1 = DAT_00b422e8, DAT_00b422e8 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  while ((piVar5 = piVar1, ((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0))) {
    piVar1 = *(int **)(DAT_00b422e0 + 4 + (int)piVar5);
    iVar3 = CharacterBaseSkin_ReadStoredDword();
    if (iVar3 < 0x100) {
      CharComponent_WalkGeoset188(0);
      ItemTextureComponents_Sync228(0);
    }
    iVar3 = *piVar5;
    if (iVar3 != 0) {
      uVar2 = piVar5[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar4 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar4 = iVar3;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
  }
  return;
}

