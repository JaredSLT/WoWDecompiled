
void Sound_StartupAfterCvars(void)

{
  int iVar1;
  
  Sound_RegisterOutputCvars();
  iVar1 = thunk_thunk_FindNode3c_c53f24_c53f30();
  if (iVar1 == 0) {
    Sound__Initialize(StormHashC4edb0_StoreField0x20);
    iVar1 = StormHashC4edb0_FindEqualName();
    if (iVar1 != 0) {
      Sound_ClampAndSetSFXMasterVolume(*(undefined4 *)(iVar1 + 0x24));
    }
    SOUNDDEFINITION_RebuildSheathReverbImpact();
    FOOTSTEPSNDCACHE_IngestC0dd10_GrowD674();
    RetOnly_57();
    RetOnly_56();
    Sound_CacheCombatMissIds();
    return;
  }
  return;
}

