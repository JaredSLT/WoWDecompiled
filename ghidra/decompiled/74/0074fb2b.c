
uint IsProcessorFeaturePresent_Feat10ViaSseBit3(DWORD param_1)

{
  uint uVar1;
  
  if (param_1 != 10) {
                    /* WARNING: Could not recover jumptable at 0x0074fb37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = IsProcessorFeaturePresent(param_1);
    return uVar1;
  }
  uVar1 = Cpuid_GenuineIntel_SseFeatureBits();
  return uVar1 & 8;
}

