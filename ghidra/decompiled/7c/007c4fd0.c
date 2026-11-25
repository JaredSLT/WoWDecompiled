
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: introduced as the function */

void __thiscall Move_ApplyTurnPlusPitch(int param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float local_20;
  float local_18;
  
  fVar4 = *(float *)(param_1 + 0x84);
  if (param_3 == (float *)0x0) {
    fVar8 = (float10)MoveFlag_Signed9cFrom10or20();
    local_20 = (float)fVar8;
  }
  else {
    local_20 = *param_3;
  }
  fVar8 = (float10)MoveFlag_Signed9cFrom40or80();
  fVar5 = fVar4 / local_20;
  fVar1 = (float)((float10)_DAT_007ff9d8 / fVar8);
  fVar2 = (float)(((float10)_DAT_007ff9d8 / fVar8) * (float10)fVar4);
  local_18 = (float)(fVar8 * (float10)param_2);
  fVar8 = fVar8 * (float10)param_2 + (float10)*(float *)(param_1 + 0x54);
  if (fVar8 <= (float10)_DAT_00808acc) {
    if ((float10)_DAT_0080c5e4 <= fVar8) {
      param_3 = (float *)0x0;
    }
    else {
      param_3 = (float *)(float)((fVar8 + (float10)_DAT_00808acc) * (float10)fVar1);
      local_18 = _DAT_0080c5e4 - *(float *)(param_1 + 0x54);
    }
  }
  else {
    param_3 = (float *)(float)((fVar8 - (float10)_DAT_00808acc) * (float10)fVar1);
    local_18 = _DAT_00808acc - *(float *)(param_1 + 0x54);
  }
  fVar9 = (float10)((param_2 - (float)param_3) * local_20);
  fVar8 = (float10)fcos(fVar9);
  fVar10 = (float10)fsin(fVar9);
  fVar9 = (float10)fcos((float10)local_18);
  fVar11 = (float10)fsin((float10)local_18);
  fVar6 = ((float)fVar10 * fVar5 + (float)fVar11 * fVar2) * _DAT_007ffa24;
  fVar5 = (float)fVar8 * fVar5 - fVar5;
  fVar2 = fVar2 - (float)fVar9 * fVar2;
  fVar7 = fVar6 * *(float *)(param_1 + 0x68) - fVar5 * *(float *)(param_1 + 0x6c);
  fVar1 = *(float *)(param_1 + 0x68);
  fVar3 = *(float *)(param_1 + 0x6c);
  *param_4 = fVar7 * *(float *)(param_1 + 0x70) - fVar2 * *(float *)(param_1 + 0x74);
  param_4[1] = fVar6 * fVar3 + fVar5 * fVar1;
  fVar1 = fVar7 * *(float *)(param_1 + 0x74) + fVar2 * *(float *)(param_1 + 0x70);
  param_4[2] = fVar1;
  if (_DAT_008026bc <= ABS((float)param_3)) {
    if (ABS((local_18 + *(float *)(param_1 + 0x54)) - _DAT_00808acc) < _DAT_008026bc) {
      param_4[2] = (float)param_3 * fVar4 + fVar1;
      return;
    }
    param_4[2] = fVar1 - (float)param_3 * fVar4;
  }
  return;
}

