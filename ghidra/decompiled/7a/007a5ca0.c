
undefined2 __thiscall FmodSound_MaxRangePauseOutside(int param_1,float param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((*(uint *)(param_1 + 0x38) & 0x8000000) != 0) {
    bVar1 = param_2 == DAT_007ffd74;
    *(float *)(param_1 + 0x70) = param_2;
    if (bVar1) {
      FmodSound_UnlinkMaxRangeList();
    }
    else {
      FmodSound_LinkMaxRangeList();
      FSOUND_ListenerPos_ToWowAxes();
      fVar2 = *(float *)(param_1 + 0x50) - 0.0;
      fVar4 = *(float *)(param_1 + 0x54) - 0.0;
      fVar3 = *(float *)(param_1 + 0x58) - 0.0;
      if (param_2 * param_2 <= fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) {
        if ((*(uint *)(param_1 + 0x38) & 0x4000000) != 0) {
          FmodSound_ToggleSlot88PauseStream(3,1);
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x100000;
          return 1;
        }
        return 0;
      }
    }
  }
  return 1;
}

