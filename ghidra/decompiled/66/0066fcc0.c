
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Weather_AccumulateRoundBias(uint param_1,float param_2)

{
  _DAT_00c63198 = (int)ROUND(param_2 * _DAT_008022cc - _DAT_00867914);
  DAT_00c7b2a0 = (float)param_1 * _DAT_00801360;
  DAT_00c62510 = param_2;
  _DAT_00c7b29c = _DAT_00c7b29c + param_2;
  DAT_00c7b2c0 = param_1;
  DAT_00c62974 = Weather_RoundBiasScale(param_2);
  DAT_00c62970 = DAT_00c62970 + DAT_00c62974;
  return;
}

