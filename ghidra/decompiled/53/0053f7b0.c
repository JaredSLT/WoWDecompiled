
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Resistances_FreeIndexArrays(void)

{
  if (DAT_00c0d538 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c0d538,s__PBVResistancesRec___0085582c,0xfffffffe,0);
  }
  _DAT_00c0d530 = 0;
  DAT_00c0d534 = 0;
  DAT_00c0d538 = 0;
  if (DAT_00c0d52c != 0) {
    SMem3_FreeLockedAlways1(DAT_00c0d52c,s__I_00832e00,0xfffffffe,0);
  }
  _DAT_00c0d524 = 0;
  DAT_00c0d528 = 0;
  DAT_00c0d52c = 0;
  return;
}

