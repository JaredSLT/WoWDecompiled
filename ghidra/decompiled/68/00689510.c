
undefined4 spellEffectLevel_Clamp(undefined4 param_1)

{
  int iVar1;
  undefined1 local_104 [256];
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 < 3) {
    if (iVar1 < 0) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 2;
  }
  Crt_sprintf(local_104,s_Spell_effect_level_set_to__d__00869f94,iVar1);
  ConsoleClient_WriteLine();
  param_1 = 0x3f800000;
  DAT_00c5a470 = iVar1;
  if (iVar1 == 0) {
    particleDensity_ClampStoredUnit(0x3ea8f5c3);
    return 1;
  }
  if (iVar1 == 1) {
    param_1 = 0x3f28f5c3;
  }
  particleDensity_ClampStoredUnit(param_1);
  return 1;
}

