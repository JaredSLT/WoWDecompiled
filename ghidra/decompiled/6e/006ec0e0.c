
void spellEffectLevel(void)

{
  int iVar1;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x20,s_E__build_buildWoW_WoW_Source_Mag_00870f48,0x152,0);
  if (iVar1 != 0) {
    DAT_00cee948 = spellEffectLevel_ZeroEightDwords();
    DAT_00cee9a8 = StormHashC4edb0_FindEqualName();
    return;
  }
  DAT_00cee948 = 0;
  DAT_00cee9a8 = StormHashC4edb0_FindEqualName();
  return;
}

