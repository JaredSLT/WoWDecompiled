
undefined4 Unit_EmoteSoundPickOrMinusOne(undefined4 param_1)

{
  int iVar1;
  
  Unit_EmoteTextSoundSlot(param_1);
  iVar1 = SoundDef_PtrAtIndexOrZero();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  Sum88Slots_PickIndexOrRoundRobin(0,&param_1,0xffffffff);
  return param_1;
}

