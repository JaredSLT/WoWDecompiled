
longlong FSOUND_GetCPUUsageAsInt(void)

{
  float10 fVar1;
  
  fVar1 = (float10)_FSOUND_GetCPUUsage_0();
  return (longlong)ROUND(fVar1);
}

