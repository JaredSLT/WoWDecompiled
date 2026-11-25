
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gxMultisample_Set(undefined4 param_1)

{
  _DAT_00c4ebb4 = SStr_AtoiSigned(param_1);
  if (_DAT_00c4ebb4 < 2) {
    _DAT_00c4ebb4 = 1;
  }
  else if (0xf < _DAT_00c4ebb4) {
    _DAT_00c4ebb4 = 0x10;
  }
  ConsoleClient_WriteLine();
  return 1;
}

