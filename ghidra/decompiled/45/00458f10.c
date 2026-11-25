
void Sound_SetReverbIf835a4c(void)

{
  undefined4 uVar1;
  
  if (DAT_00835a4c != '\0') {
    uVar1 = LookupRecordName_DAT_00b061c8();
    SoundChannel_SetReverbIfFlagged(uVar1);
  }
  return;
}

