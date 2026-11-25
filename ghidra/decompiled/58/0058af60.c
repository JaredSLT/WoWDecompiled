
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CGxDevice_StoreViewportIfChangedClamped(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  if ((param_1 < param_2) && (param_3 < param_4)) {
    if (((!NAN(param_5) && !NAN(param_6)) && param_5 < param_6 != (param_5 == param_6)) &&
       (DAT_007ffd74 <= param_5)) {
      if ((!NAN(param_6) && !NAN(_DAT_007ff9d8)) &&
          param_6 < _DAT_007ff9d8 != (param_6 == _DAT_007ff9d8)) {
        if (param_1 <= DAT_007ffd74) {
          param_1 = 0.0;
        }
        if (_DAT_007ff9d8 <= param_2) {
          param_2 = 1.0;
        }
        if (param_3 <= DAT_007ffd74) {
          param_3 = 0.0;
        }
        if (_DAT_007ff9d8 <= param_4) {
          param_4 = 1.0;
        }
        CGxDevice_StoreViewportIfChanged(param_1,param_2,param_3,param_4,param_5,param_6);
        return;
      }
    }
  }
  SErr_SetCachedError(0x57);
  return;
}

