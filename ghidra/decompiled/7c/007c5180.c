
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: introduced as the function */

void __thiscall Move_ApplyPitchOnly(int param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_8;
  
  fVar3 = *(float *)(param_1 + 0x84);
  fVar4 = (float10)MoveFlag_Signed9cFrom40or80();
  fVar1 = (float)((float10)_DAT_007ff9d8 / fVar4);
  fVar2 = (float)(((float10)_DAT_007ff9d8 / fVar4) * (float10)fVar3);
  fVar5 = (float10)param_2;
  param_2 = (float)(fVar4 * fVar5);
  fVar5 = fVar4 * fVar5 + (float10)*(float *)(param_1 + 0x54);
  if (fVar5 <= (float10)_DAT_00808acc) {
    if ((float10)_DAT_0080c5e4 <= fVar5) {
      local_8 = 0.0;
    }
    else {
      local_8 = (float)((fVar5 + (float10)_DAT_00808acc) * (float10)fVar1);
      param_2 = _DAT_0080c5e4 - *(float *)(param_1 + 0x54);
    }
  }
  else {
    local_8 = (float)((fVar5 - (float10)_DAT_00808acc) * (float10)fVar1);
    param_2 = _DAT_00808acc - *(float *)(param_1 + 0x54);
  }
  fVar5 = (float10)fcos((float10)param_2);
  fVar4 = (float10)fsin((float10)param_2);
  fVar1 = (float)fVar4 * fVar2;
  fVar2 = fVar2 - (float)fVar5 * fVar2;
  *param_3 = (fVar1 * *(float *)(param_1 + 0x70) - fVar2 * *(float *)(param_1 + 0x74)) *
             *(float *)(param_1 + 0x68);
  param_3[1] = (fVar1 * *(float *)(param_1 + 0x70) - fVar2 * *(float *)(param_1 + 0x74)) *
               *(float *)(param_1 + 0x6c);
  fVar1 = fVar1 * *(float *)(param_1 + 0x74) + fVar2 * *(float *)(param_1 + 0x70);
  param_3[2] = fVar1;
  if (_DAT_008026bc <= ABS(local_8)) {
    local_8 = local_8 * fVar3;
    if (ABS((param_2 + *(float *)(param_1 + 0x54)) - _DAT_00808acc) < _DAT_008026bc) {
      param_3[2] = local_8 + fVar1;
      return;
    }
    param_3[2] = fVar1 - local_8;
  }
  return;
}

