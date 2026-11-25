
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: named SetWeather */

void __thiscall SetWeather(float *param_1,float param_2,float param_3,undefined1 param_4)

{
  float fVar1;
  
  if (((DAT_00c7b584 == '\0') && (-1 < (int)param_2)) && ((int)param_2 < 4)) {
    *(undefined1 *)((int)param_1 + 0x25) = param_4;
    fVar1 = (float)MapWeather_LiveEffectIndex();
    if (fVar1 != param_2) {
      param_1[8] = param_2;
    }
    if (DAT_007ffd74 <= param_3) {
      if (_DAT_007ff9d8 <= param_3) {
        param_3 = 1.0;
      }
    }
    else {
      param_3 = 0.0;
    }
    param_1[1] = *param_1;
    *param_1 = param_3;
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      param_1[1] = param_3;
      param_1[2] = param_3;
      *(undefined1 *)(param_1 + 9) = 1;
    }
    fVar1 = DAT_007ffd74;
    if ((DAT_007ffd74 <= param_3) && (fVar1 = _DAT_008029b0, param_3 < _DAT_008029b0)) {
      fVar1 = param_3;
    }
    param_1[3] = fVar1;
    fVar1 = param_1[1];
    if (fVar1 < DAT_007ffd74) {
      param_1[4] = DAT_007ffd74;
      fVar1 = (float)thunk_ServerLink_TruncTickOrTsc();
      param_1[6] = fVar1;
      param_1[7] = fVar1;
      return;
    }
    if (_DAT_008029b0 <= fVar1) {
      fVar1 = _DAT_008029b0;
    }
    param_1[4] = fVar1;
    fVar1 = (float)thunk_ServerLink_TruncTickOrTsc();
    param_1[6] = fVar1;
    param_1[7] = fVar1;
  }
  return;
}

