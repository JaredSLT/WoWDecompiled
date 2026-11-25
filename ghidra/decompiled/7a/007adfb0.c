
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void particleDensity_ClampStoredUnit(float param_1)

{
  if (param_1 < DAT_007ffd74) {
    _DAT_0087d5fc = 0.0;
    return;
  }
  if (param_1 < _DAT_007ff9d8) {
    _DAT_0087d5fc = param_1;
    return;
  }
  _DAT_0087d5fc = 1.0;
  return;
}

