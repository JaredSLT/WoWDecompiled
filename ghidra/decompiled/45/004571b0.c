
void Sound_RegisterOutputCvars(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = 7;
  uVar2 = 0;
  uVar1 = PickPtr835e10IfCopyThirteen(0,7,0,0);
  CVar_find_or_insert(2,uVar1,uVar2,uVar3,uVar4,uVar5);
  CVar_find_or_insert(2,&DAT_00835dd4,0,7,0,0);
  CVar_find_or_insert(2,&DAT_00835dd4,0,7,0,0);
  CVar_find_or_insert(2,&DAT_00835dd4,0,7,0,0);
  CVar_find_or_insert(2,&DAT_00835dd4,0,7,0,0);
  CVar_find_or_insert(2,&DAT_00835d38,0,7,0,0);
  CVar_find_or_insert(2,s_44100_00835cf4,0,7,0,0);
  CVar_find_or_insert(2,&DAT_00835d38,0,7,0,0);
  CVar_find_or_insert(2,&DAT_00835c9c,0,7,0,0);
  CVar_find_or_insert(2,&DAT_00835c6c,0,7,0,0);
  CVar_find_or_insert(2,&DAT_00835c6c,0,7,0,0);
  CVar_find_or_insert(0,&DAT_00835c08,ParseFloat_Then_ClampStore87cef8ApplyVol,7,0,0);
  CVar_find_or_insert(0,&DAT_0082e92c,ParseFloat_ClampCef4Mask10_IfSlotIdle,7,0,0);
  CVar_find_or_insert(0,&DAT_0082e92c,ParseFloat_Then_SetSFXMasterVolume,7,0,0);
  CVar_find_or_insert(0,&DAT_0082e748,Cmd_AtoiThenFmodSetGate,7,0,0);
  CVar_find_or_insert(0,&DAT_0082e748,SoundZone_ParseThenMusicOrFadeB06038,7,0,0);
  CVar_find_or_insert(0,&DAT_0082e748,0,7,0,0);
  CVar_find_or_insert(0,&DAT_0082e748,FSOUND_Reverb_Preset33fIfAtoiZero,7,0,0);
  return;
}

