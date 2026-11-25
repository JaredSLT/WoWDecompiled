
void ClearBdcf80_ThroughBdcf8c_ThenAtexit(void)

{
  Clear_DAT_00bdcf80_DAT_00bdcf84_DAT_00bdcf88_DAT_00bdcf8c();
  RegisterAtexit_CraftSkillLineInfo_DAT_00bdcf88();
  return;
}

