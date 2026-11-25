
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Spell_C_GetReticleFacing(void)

{
  int *piVar1;
  float10 fVar2;
  
  if (DAT_00ceca90 == '\0') {
    piVar1 = (int *)TheTypedLookup(DAT_00ceac50,DAT_00ceac54,0xbb2);
    if (piVar1 != (int *)0x0) {
      fVar2 = (float10)(**(code **)(*piVar1 + 0x18))();
      _DAT_00cecad4 = (float)fVar2;
      return fVar2;
    }
  }
  return (float10)_DAT_00cecad4;
}

