
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Float_ScaledFracUnderTol_c0d384(float param_1,float param_2)

{
  float10 fVar1;
  
  if ((DAT_00c0d3c0 & 1) == 0) {
    DAT_00c0d3c0 = DAT_00c0d3c0 | 1;
    _DAT_00c0d384 = _DAT_00808f1c * _DAT_00808ff4;
  }
  if ((DAT_00c0d3c0 & 2) == 0) {
    DAT_00c0d3c0 = DAT_00c0d3c0 | 2;
    _DAT_00c0d38c = _DAT_00c0d384 * _DAT_0080732c;
  }
  if (param_1 < _DAT_00c0d38c) {
    if (param_1 < _DAT_00c0d384) {
      if (param_1 < _DAT_00808f1c) {
        param_1 = param_1 * _DAT_00801360;
      }
      else {
        param_1 = param_1 / _DAT_00808f1c;
      }
    }
    else {
      param_1 = param_1 / _DAT_00c0d384;
    }
  }
  else {
    param_1 = param_1 / _DAT_00c0d38c;
  }
  fVar1 = (float10)Crt_RoundDoubleViaFrnd((double)param_1);
  if ((float10)param_1 - fVar1 < (float10)param_2) {
    return 1;
  }
  return 0;
}

