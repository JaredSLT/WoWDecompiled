
void Player_C_TalentPointsSpent(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  uint local_10;
  uint local_8;
  
  uVar8 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  iVar4 = TheTypedLookup(uVar7,uVar8);
  uVar2 = DAT_00bdcd24;
  if ((iVar4 != 0) && (local_8 = 0, DAT_00bdcd24 != 0)) {
    do {
      *(undefined4 *)(*(int *)(DAT_00bdcd28 + local_8 * 4) + 4) = 0;
      iVar4 = *(int *)(DAT_00bdcd28 + local_8 * 4);
      local_10 = 0;
      if (*(int *)(iVar4 + 8) != 0) {
        piVar5 = (int *)(*(int *)(iVar4 + 0xc) + 0x30);
        do {
          iVar4 = 8;
          piVar6 = piVar5;
          do {
            if ((*piVar6 != 0) &&
               ((cVar3 = Unit_TestSpellIdBitOrScan(*piVar6), cVar3 != '\0' ||
                (cVar3 = Unit_SpellChainBitOrScan(*piVar6), cVar3 != '\0')))) {
              iVar1 = *(int *)(DAT_00bdcd28 + local_8 * 4);
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4 + 1;
              break;
            }
            iVar4 = iVar4 + -1;
            piVar6 = piVar6 + -1;
          } while (-1 < iVar4);
          local_10 = local_10 + 1;
          piVar5 = piVar5 + 0x15;
        } while (local_10 < *(uint *)(*(int *)(DAT_00bdcd28 + local_8 * 4) + 8));
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar2);
  }
  return;
}

