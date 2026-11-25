
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Cvar_MaxLights_Clamp(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = SStr_AtoiSigned(param_1);
  if ((0 < (int)uVar1) && (uVar1 < 5)) {
    _DAT_00c5a45c = uVar1;
    return 1;
  }
  ConsoleClient_VWriteLineStack0c(s_MaxLights_must_be_in_range_1_____0086994c,0,4);
  return 0;
}

