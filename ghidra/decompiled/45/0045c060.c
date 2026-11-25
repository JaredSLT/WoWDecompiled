
void SOUNDDEFINITION_RebuildSheathReverbImpact(void)

{
  SOUNDDEFINITION_FreeAll();
  SOUNDDEFINITION_BuildFromEntries();
  SoundPref_Type2Insert_SheathFill_ReverbGrow();
  IMPACTSOUNDARRAY_FillBd4ThenSync();
  return;
}

