
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Cvar_nearclip_Clamp(undefined4 param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)SStr_ParseFloat10(param_1);
  if (((float10)_DAT_008029d0 <= fVar1) && ((float)fVar1 <= _DAT_00808300)) {
    Cvar_nearclip_StoreValue((float)fVar1);
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

