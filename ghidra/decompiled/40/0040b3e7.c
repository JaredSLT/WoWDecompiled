
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 IsProcessorFeaturePresent_ModCmp(void)

{
  if (_DAT_007ffe80 < _DAT_008001a8 - (_DAT_008001a8 / _DAT_008001b0) * _DAT_008001b0) {
    return 1;
  }
  return 0;
}

