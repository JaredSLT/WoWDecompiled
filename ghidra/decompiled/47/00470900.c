
void CharCreate_RebuildModelAtGender1(void)

{
  uint uVar1;
  uint uVar2;
  
  if (DAT_00b420f0 != 0) {
    M2Scene_ReleaseNodeIf1d0(0);
    CharCreate_RandomRaceAndFeatures();
    DAT_008380f0 = 1;
    CharCreate_BuildM2FromChrClasses();
    uVar2 = 0;
    DAT_00b42068 = 0xffffffff;
    uVar1 = DAT_00b42068;
    if (DAT_00b4205c != 0) {
      do {
        uVar1 = uVar2;
        if (*(int *)(DAT_00b42060 + uVar2 * 4) == *(int *)(DAT_00b42078 + 0x18)) break;
        uVar2 = uVar2 + 1;
        uVar1 = DAT_00b42068;
      } while (uVar2 < DAT_00b4205c);
    }
    DAT_00b42068 = uVar1;
    NameGen_CopyMatchingRaceSexThenCount(*(undefined4 *)(DAT_00b42078 + 0x18),*(undefined4 *)(DAT_00b42078 + 0x1c));
  }
  return;
}

