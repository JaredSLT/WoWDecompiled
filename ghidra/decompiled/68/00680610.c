
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WaterPoop02_InitWaveVectors(void)

{
  float fVar1;
  float fVar2;
  
  fVar1 = SQRT((float)_DAT_00802940);
  _DAT_00c7bcd4 = 0;
  DAT_00c7f288 = 0xf;
  _DAT_00c7d300 = 0;
  DAT_00c7d0e4 = 0;
  DAT_00c7d0f4 = 0;
  _DAT_00c7d104 = 0;
  _DAT_00c7d114 = 0;
  DAT_00c7d0d8 = _DAT_007ff9d8 / fVar1;
  DAT_00c7d0dc = DAT_00c7d0d8 * 0.0;
  DAT_00c7d0e0 = DAT_00c7d0d8 * 1.0;
  fVar2 = _DAT_007ff9d8 / fVar1;
  DAT_00c7d0e8 = _DAT_008030a0 * fVar2;
  DAT_00c7d0ec = fVar2 * 0.0;
  DAT_00c7d0f0 = fVar2 * 1.0;
  fVar2 = _DAT_007ff9d8 / fVar1;
  _DAT_00c7d0f8 = DAT_007ffd74 * fVar2;
  _DAT_00c7d0fc = fVar2 * 1.0;
  _DAT_00c7d100 = fVar2 * 1.0;
  fVar1 = _DAT_007ff9d8 / fVar1;
  _DAT_00c7d108 = DAT_007ffd74 * fVar1;
  _DAT_00c7d10c = fVar1 * -1.0;
  _DAT_00c7d110 = fVar1 * 1.0;
  return;
}

