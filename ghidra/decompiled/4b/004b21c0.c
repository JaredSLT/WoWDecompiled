
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpellBook_PrepareTables(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  DAT_00b710f0 = DAT_00c0d78c + 1;
  iVar5 = (DAT_00c0d78c >> 5) + 1;
  if (iVar5 != DAT_00b710f8) {
    if (iVar5 == 0) {
      SMem3_FreeField8TagI();
      _DAT_00b710f4 = 0;
      DAT_00b710f8 = 0;
      DAT_00b710fc = 0;
    }
    else {
      PtrVec_I_SetCapExact(iVar5);
      DAT_00b710f8 = iVar5;
    }
  }
  iVar5 = DAT_00b700ac;
  uVar4 = DAT_00c0db4c + 1;
  uVar2 = DAT_00b700a8;
  if (uVar4 != DAT_00b700a8) {
    if (uVar4 == 0) {
      SMem3_FreeField8TagH();
      _DAT_00b700a4 = 0;
      DAT_00b700a8 = 0;
      DAT_00b700ac = 0;
      CombatFeedbackSpell_ResetGlobals();
      SpellBook_ZeroPreparedTables();
      return;
    }
    _DAT_00b700a4 = uVar4;
    DAT_00b700ac = SMem3_ReallocCopyZeroTail(DAT_00b700ac,uVar4 * 4,s__H_0082f25c,0xfffffffe,0x10);
    uVar2 = uVar4;
    if ((DAT_00b700ac == 0) &&
       (DAT_00b700ac = SMem3_AllocThenZeroIfFlag8(uVar4 * 4,s__H_0082f25c,0xfffffffe,0), iVar5 != 0)) {
      if (DAT_00b700a8 <= uVar4) {
        uVar4 = DAT_00b700a8;
      }
      uVar3 = 0;
      if (uVar4 != 0) {
        do {
          puVar1 = (undefined4 *)(DAT_00b700ac + uVar3 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(iVar5 + uVar3 * 4);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar4);
      }
      SMem3_FreeLockedAlways1(iVar5,s__H_0082f25c,0xfffffffe,0);
    }
  }
  DAT_00b700a8 = uVar2;
  CombatFeedbackSpell_ResetGlobals();
  SpellBook_ZeroPreparedTables();
  return;
}

