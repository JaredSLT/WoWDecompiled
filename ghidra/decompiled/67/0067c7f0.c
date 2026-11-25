
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 HeightSample_ReturnRawOrMinusBias(float param_1)

{
  int iVar1;
  
  iVar1 = WorldFrame_QueryGroundHeight(0x43480000);
  if (iVar1 != 0) {
    return (float10)param_1;
  }
  return (float10)*(float *)((int)param_1 + 8) - (float10)_DAT_00810008;
}

