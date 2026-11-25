
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Movement_C_SetFacingOverSpan(int param_1,int param_2,float param_3,int param_4,float param_5)

{
  bool bVar1;
  float fVar2;
  
  fVar2 = (float)(uint)(param_4 - param_2) * _DAT_00801360;
  *(float *)(param_1 + 0x148) = fVar2;
  if (ABS(fVar2) < _DAT_008029d4) {
    fVar2 = DAT_007ffd74;
  }
  bVar1 = fVar2 != DAT_007ffd74;
  *(float *)(param_1 + 0x148) = fVar2;
  if (bVar1) {
    param_5 = param_5 - param_3;
    if (param_5 <= _DAT_008030b0) {
      if (param_5 < _DAT_0080c5b8) {
        param_5 = param_5 + _DAT_0080295c;
      }
    }
    else {
      param_5 = param_5 - _DAT_0080295c;
    }
    *(float *)(param_1 + 0x144) = param_5 / fVar2;
  }
  if (ABS(*(float *)(param_1 + 0x144)) < _DAT_008026bc) {
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  return;
}

