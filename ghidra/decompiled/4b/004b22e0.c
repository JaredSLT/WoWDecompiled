
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpellBook_FreeSkillInfo(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00b7115c != 0) {
    do {
      iVar1 = *(int *)(DAT_00b71160 + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b7115c);
  }
  if (DAT_00b71160 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b71160,s__PAUSpellBookSkillInfo___0084683c,0xfffffffe,0);
  }
  DAT_00b71158 = 0;
  DAT_00b7115c = 0;
  DAT_00b71160 = 0;
  DAT_00b71170 = 0;
  DAT_00b710f0 = 0;
  if (DAT_00b710f8 != 0) {
    SMem3_FreeField8TagI();
    _DAT_00b710f4 = 0;
    DAT_00b710f8 = 0;
    DAT_00b710fc = 0;
  }
  if (DAT_00b700ac != 0) {
    SMem3_FreeLockedAlways1(DAT_00b700ac,s__H_0082f25c,0xfffffffe,0);
  }
  _DAT_00b700a4 = 0;
  DAT_00b700a8 = 0;
  DAT_00b700ac = 0;
  return;
}

