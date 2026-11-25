
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TalentTabInfo_DeleteAll(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00bdcd24 != 0) {
    do {
      iVar1 = *(int *)(DAT_00bdcd28 + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00bdcd24);
  }
  if (DAT_00bdcd28 != 0) {
    SMem3_FreeLockedAlways1(DAT_00bdcd28,s__PAUTalentTabInfo___0084cd90,0xfffffffe,0);
  }
  _DAT_00bdcd20 = 0;
  DAT_00bdcd24 = 0;
  DAT_00bdcd28 = 0;
  DAT_00bdcd88 = 0;
  return;
}

