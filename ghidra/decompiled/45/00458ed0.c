
void __thiscall FmodSound_Apply3DMaxRangeAndDist100000(int param_1,undefined4 param_2,undefined4 param_3)

{
  FmodSound_ApplyStored3DAttributes(param_3,0);
  FmodSound_MaxRangePauseOutside(*(undefined4 *)(param_1 + 0x84));
  SoundStream_SetSampleMinMaxDistance(*(undefined4 *)(param_1 + 0x80),0x47c35000);
  return;
}

