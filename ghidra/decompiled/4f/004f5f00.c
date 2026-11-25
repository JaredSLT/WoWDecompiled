
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CraftInfo_FreeInfoAndLines(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00bdcf74 != 0) {
    do {
      iVar1 = *(int *)(DAT_00bdcf78 + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00bdcf74);
  }
  uVar2 = 0;
  if (DAT_00bdcf84 != 0) {
    do {
      iVar1 = *(int *)(DAT_00bdcf88 + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00bdcf84);
  }
  if (DAT_00bdcf78 != 0) {
    SMem3_FreeLockedAlways1(DAT_00bdcf78,s__PAUCraftInfo___0084d334,0xfffffffe,0);
  }
  DAT_00bdcf70 = 0;
  DAT_00bdcf74 = 0;
  DAT_00bdcf78 = 0;
  if (DAT_00bdcf88 != 0) {
    SMem3_FreeLockedAlways1(DAT_00bdcf88,s__PAUCraftSkillLineInfo___0084d34c,0xfffffffe,0);
  }
  DAT_00bdcf80 = 0;
  DAT_00bdcf84 = 0;
  DAT_00bdcf88 = 0;
  DAT_00bdcfb8 = 0;
  DAT_00bdcfbc = 0;
  DAT_00bdcfc0 = 0;
  DAT_00bdcfc4 = 0;
  _DAT_00bdcfc8 = 0;
  return;
}

