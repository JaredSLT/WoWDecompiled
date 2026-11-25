
undefined4 Cvar_frillDensity_Clamp(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = SStr_AtoiSigned(param_1);
  if ((uVar1 != 0) && (uVar1 < 0x101)) {
    Store_c7b494_IfChanged_Then_cb0034_One();
    return 1;
  }
  ConsoleClient_VWriteLineStack0c(s_Frill_Density_must_be_in_range_1_00869ae4,0);
  return 0;
}

