
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ColorSelect_HsvToRgb(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint local_c;
  
  if (param_1[1] != DAT_007ffd74) {
    fVar1 = *param_1;
    if (*param_1 == _DAT_0081d950) {
      fVar1 = DAT_007ffd74;
    }
    local_c = (uint)(fVar1 * _DAT_0080e45c + _DAT_008029cc) >> 0xe & 0xff;
    if (5 < local_c) {
      local_c = 5;
    }
    fVar1 = fVar1 * _DAT_0080e45c - (float)local_c;
    fVar2 = (_DAT_007ff9d8 - param_1[1]) * param_1[2];
    fVar3 = (_DAT_007ff9d8 - fVar1 * param_1[1]) * param_1[2];
    fVar1 = (_DAT_007ff9d8 - (_DAT_007ff9d8 - fVar1) * param_1[1]) * param_1[2];
    switch(local_c) {
    case 0:
      *param_2 = param_1[2];
      param_2[1] = fVar1;
      param_2[2] = fVar2;
      return;
    case 1:
      *param_2 = fVar3;
      param_2[1] = param_1[2];
      param_2[2] = fVar2;
      return;
    case 2:
      *param_2 = fVar2;
      param_2[1] = param_1[2];
      param_2[2] = fVar1;
      return;
    case 3:
      *param_2 = fVar2;
      param_2[1] = fVar3;
      param_2[2] = param_1[2];
      return;
    case 4:
      *param_2 = fVar1;
      param_2[1] = fVar2;
      param_2[2] = param_1[2];
      return;
    case 5:
      *param_2 = param_1[2];
      param_2[1] = fVar2;
      param_2[2] = fVar3;
      return;
    default:
      return;
    }
  }
  fVar1 = param_1[2];
  fVar2 = param_1[2];
  *param_2 = param_1[2];
  param_2[1] = fVar1;
  param_2[2] = fVar2;
  return;
}

