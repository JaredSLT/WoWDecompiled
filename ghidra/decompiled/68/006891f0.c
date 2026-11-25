
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void textureLodDist_Clamp(float param_1)

{
  Crt_sprintf_CntStrlen(param_1,&DAT_00835160,&param_1);
  if ((param_1 < _DAT_0080fedc) || (_DAT_0080fed8 < param_1)) {
    ConsoleClient_WriteLine();
    param_1 = 80.0;
  }
  textureLodDist_AcceptInRange(param_1);
  return;
}

