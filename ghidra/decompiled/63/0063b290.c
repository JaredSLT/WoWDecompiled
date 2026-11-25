
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gxMultisampleQuality_Set(undefined4 param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)SStr_ParseFloat10(param_1);
  if (fVar1 < (float10)DAT_007ffd74) {
    _DAT_00c4ebb8 = 0.0;
    ConsoleClient_WriteLine();
    return 1;
  }
  if (fVar1 < (float10)_DAT_007ff9d8) {
    _DAT_00c4ebb8 = (float)fVar1;
    ConsoleClient_WriteLine();
    return 1;
  }
  _DAT_00c4ebb8 = 1.0;
  ConsoleClient_WriteLine();
  return 1;
}

