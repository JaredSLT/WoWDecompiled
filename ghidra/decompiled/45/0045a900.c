
void thunk_SoundProvider_ApplySelectedRow(void)

{
  int iVar1;
  
  iVar1 = DAT_00b0602c;
  if (DAT_00835a44 < 1) {
    iVar1 = DAT_00b06028;
  }
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0d8cc)) && (*(int *)(DAT_00c0d8c8 + iVar1 * 4) != 0)) {
    if (DAT_00835a4c != '\0') {
      SoundProviderPreferences_CopyReverb();
      thunk_FSOUND_Reverb_SetProperties_IfNonZero();
    }
    return;
  }
  FSOUND_Reverb_SetProperties_Preset33f();
  return;
}

