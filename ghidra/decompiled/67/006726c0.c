
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 textureLodDist_AcceptInRange(float param_1)

{
  if (_DAT_0080fedc <= param_1) {
    if (param_1 <= _DAT_0080fed8) {
      _DAT_0086795c = param_1;
      return 1;
    }
  }
  return 0;
}

