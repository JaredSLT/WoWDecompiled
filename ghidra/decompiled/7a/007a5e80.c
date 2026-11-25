
void __thiscall SoundStream_SetSampleMinMaxDistance(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x34) != 0) && ((*(uint *)(param_1 + 0x38) & 0x8000000) != 0)) {
    iVar1 = _FSOUND_Stream_GetSample_4(*(int *)(param_1 + 0x34));
    if (iVar1 != 0) {
      _FSOUND_Sample_SetMinMaxDistance_12(iVar1,param_2,param_3);
    }
  }
  return;
}

