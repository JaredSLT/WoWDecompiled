
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TradeSkillInfo_FreeLists(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00bddfbc != 0) {
    do {
      iVar1 = *(int *)(DAT_00bddfc0 + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00bddfbc);
  }
  uVar2 = 0;
  if (DAT_00bddffc != 0) {
    do {
      iVar1 = *(int *)(DAT_00bde000 + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00bddffc);
  }
  DAT_00bde040 = 0;
  if (DAT_00bddfc0 != 0) {
    SMem3_FreeLockedAlways1(DAT_00bddfc0,s__PAUTradeSkillInfo___0084e230,0xfffffffe,0);
  }
  DAT_00bddfb8 = 0;
  DAT_00bddfbc = 0;
  DAT_00bddfc0 = 0;
  if (DAT_00bde000 != 0) {
    SMem3_FreeLockedAlways1(DAT_00bde000,s__PAUTradeSkillSubClassInfo___0084e250,0xfffffffe,0);
  }
  _DAT_00bddff8 = 0;
  DAT_00bddffc = 0;
  DAT_00bde000 = 0;
  DAT_00bde04c = 0;
  DAT_00bde054 = 0;
  DAT_00bde050 = 0;
  return;
}

