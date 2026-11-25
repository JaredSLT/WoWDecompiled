
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CharacterModelBase_CopyNormalizeVec3(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(param_1 + 0x24);
  *pfVar2 = *param_2;
  *(float *)(param_1 + 0x28) = param_2[1];
  *(float *)(param_1 + 0x2c) = param_2[2];
  fVar1 = SQRT(*(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c) +
               *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) + *pfVar2 * *pfVar2);
  if (_DAT_008029d4 <= ABS(fVar1)) {
    fVar1 = _DAT_007ff9d8 / fVar1;
    *pfVar2 = fVar1 * *pfVar2;
    *(float *)(param_1 + 0x28) = fVar1 * *(float *)(param_1 + 0x28);
    *(float *)(param_1 + 0x2c) = fVar1 * *(float *)(param_1 + 0x2c);
    return;
  }
  return;
}

