
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CombatFeedbackSpell_ResetGlobals(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = DAT_00b710f8;
  puVar2 = DAT_00b710fc;
  if (DAT_00b710f0 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  puVar2 = &DAT_00b700f0;
  for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  uVar3 = 0;
  DAT_00b7116c = 0;
  if (DAT_00b7115c != 0) {
    do {
      iVar1 = *(int *)(DAT_00b71160 + uVar3 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00b7115c);
  }
  SpellBookSkillInfo_Free();
  DAT_00b71158 = 0;
  DAT_00b7115c = 0;
  DAT_00b71160 = 0;
  DAT_00b71170 = 0;
  DAT_00b71130 = 0;
  DAT_00b70098 = 0;
  DAT_00b700e4 = 0;
  DAT_00b700e8 = 0;
  iVar1 = DAT_00b700a8;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    *(undefined4 *)(DAT_00b700ac + iVar1 * 4) = 0;
  }
  SMem3_FreeField8TagH();
  _DAT_00b700b0 = 0;
  DAT_00b700b4 = 0;
  DAT_00b700b8 = 0;
  if (DAT_00b71108 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b71108,s__H_0082f25c,0xfffffffe,0);
  }
  DAT_00b71100 = 0;
  DAT_00b71104 = 0;
  DAT_00b71108 = 0;
  if (DAT_00b71118 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b71118,s__H_0082f25c,0xfffffffe,0);
  }
  _DAT_00b71110 = 0;
  DAT_00b71114 = 0;
  DAT_00b71118 = 0;
  if (DAT_00b71150 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b71150,s___AUCombatFeedbackSpell___00846860,0xfffffffe,0);
  }
  DAT_00b71148 = 0;
  DAT_00b7114c = 0;
  DAT_00b71150 = 0;
  return;
}

