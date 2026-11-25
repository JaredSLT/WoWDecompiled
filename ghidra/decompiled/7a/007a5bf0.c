
void __thiscall SoundChannel_SetReverbIfFlagged(int param_1,int param_2)

{
  if (((param_2 != 0) && ((*(uint *)(param_1 + 0x38) & 0x8000000) != 0)) &&
     (*(int *)(param_1 + 0x30) != -1)) {
    _FSOUND_Reverb_SetChannelProperties_8(*(int *)(param_1 + 0x30),param_2);
  }
  return;
}

