
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Movement_ClampHalfPi(float param_1)

{
  if (_DAT_00808acc < param_1) {
    return (float10)_DAT_00808acc;
  }
  if (param_1 < _DAT_0080c5e4) {
    return (float10)_DAT_0080c5e4;
  }
  return (float10)param_1;
}

