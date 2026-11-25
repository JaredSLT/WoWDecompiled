
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-device.md: introduced as the function */

void __thiscall MapWaterSounds_StepSource(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  param_1 = param_1 + param_2 * 0xc;
  fVar3 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x1c);
  pfVar1 = (float *)(param_1 + 0x1c);
  fVar2 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x20);
  fVar6 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x24);
  fVar7 = fVar2 * fVar2 + fVar6 * fVar6 + fVar3 * fVar3;
  if (fVar7 < _DAT_007ff9d0 != (fVar7 == _DAT_007ff9d0)) {
    *pfVar1 = *(float *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x48);
    return;
  }
  fVar4 = _DAT_007ff9d8 / SQRT(fVar2 * fVar2 + fVar6 * fVar6 + fVar3 * fVar3);
  fVar5 = SQRT(fVar7);
  if (_DAT_00803568 <= SQRT(fVar7)) {
    fVar5 = _DAT_00803568;
  }
  *pfVar1 = fVar3 * fVar4 * fVar5 + *pfVar1;
  *(float *)(param_1 + 0x20) = fVar2 * fVar4 * fVar5 + *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x24) = fVar6 * fVar4 * fVar5 + *(float *)(param_1 + 0x24);
  return;
}

