
void PlayerName_ZeroQuadIfField1cDiff(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (((DAT_00ce8730 & 1) != 0) || (uVar3 = DAT_00ce8730, DAT_00ce8730 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    uVar2 = *(uint *)(DAT_00ce8728 + 4 + uVar3);
    piVar1 = (int *)(uVar3 + 0x1c);
    uVar3 = uVar2;
    if (*piVar1 != DAT_00ce8724) {
      QuadSlot_VirtZeroFreelistBefore30();
    }
  }
  return;
}

