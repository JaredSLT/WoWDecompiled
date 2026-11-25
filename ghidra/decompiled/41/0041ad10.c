
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-ui.md: introduced as the function */

void TheDScaleSetter(float param_1)

{
  _DAT_00832a40 = param_1;
  _DAT_00832a4c = param_1 * _DAT_008012cc;
  _DAT_00832a48 = _DAT_007ff9d8 / SQRT(param_1 * param_1 + _DAT_007ff9d8);
  _DAT_00832a44 = _DAT_00832a48 * param_1;
  return;
}

