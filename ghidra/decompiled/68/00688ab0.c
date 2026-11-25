
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Cvar_lodDist_Clamp(float param_1)

{
  Crt_sprintf_CntStrlen(param_1,&DAT_00835160,&param_1);
  if ((param_1 < _DAT_0080fed4) || (_DAT_0080fed0 < param_1)) {
    ConsoleClient_WriteLine();
    param_1 = 77.0;
  }
  Cvar_lodDist_AcceptInRange(param_1);
  return;
}

