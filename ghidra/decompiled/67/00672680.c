
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 Cvar_lodDist_AcceptInRange(float param_1)

{
  if (_DAT_0080fed4 <= param_1) {
    if (param_1 <= _DAT_0080fed0) {
      _DAT_00867960 = param_1;
      return 1;
    }
  }
  return 0;
}

