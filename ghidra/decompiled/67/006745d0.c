
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Weather_RoundBiasScale(float param_1)

{
  return (int)ROUND(param_1 * _DAT_007ffd68 - _DAT_008680e8);
}

