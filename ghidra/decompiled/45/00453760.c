
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 HornerBlend4Vec3_SumStepChord(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = 0.05;
  local_c = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  HornerBlend4Vec3_LoadThenEval(param_1,0,param_2,&local_24);
  iVar3 = 0x14;
  do {
    HornerBlend4Vec3_LoadThenEval(param_1,local_8,param_2,&local_18);
    iVar3 = iVar3 + -1;
    fVar1 = local_18 - local_24;
    local_24 = local_18;
    fVar2 = local_14 - local_20;
    local_20 = local_14;
    local_c = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + (local_10 - local_1c) * (local_10 - local_1c)) +
              local_c;
    local_8 = local_8 + _DAT_008029c8;
    local_1c = local_10;
  } while (iVar3 != 0);
  return (float10)local_c;
}

