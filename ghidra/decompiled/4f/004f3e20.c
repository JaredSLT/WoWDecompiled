
void PetitionSignerInfo_ResetTo10(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  DAT_00bdce10 = 0;
  DAT_00bdce14 = 0;
  DAT_00bdce18 = 0;
  DAT_00bdce20 = 0;
  DAT_00bdce24 = 0;
  DAT_00bdce28 = 0;
  if ((DAT_00bdcdc8 < 10) && (DAT_00bdcdc4 < 10)) {
    uVar2 = DAT_00bdcdd0;
    if (DAT_00bdcdd0 == 0) {
      uVar1 = 8;
      do {
        uVar2 = uVar1;
        uVar1 = uVar2 - 1 & uVar2;
      } while (uVar1 != 0);
      if (uVar2 == 0) {
        uVar2 = 1;
      }
    }
    iVar3 = (int)(10 % (ulonglong)uVar2);
    iVar4 = 10;
    if (iVar3 != 0) {
      iVar4 = (uVar2 - iVar3) + 10;
    }
    PetitionSignerInfo_Realloc16(iVar4);
  }
  DAT_00bdcdc8 = 10;
  return;
}

