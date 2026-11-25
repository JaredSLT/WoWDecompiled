
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Cvar_farclip_Clamp(undefined4 param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)SStr_ParseFloat10(param_1);
  if (((float10)_DAT_0081021c <= fVar1) && ((float)fVar1 <= _DAT_0080fed8)) {
    FarClip_StoreAndMarkDirty((float)fVar1);
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

