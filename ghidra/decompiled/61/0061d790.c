
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Object_WriteDistanceSmoothstep180(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x28);
  fVar4 = _DAT_0080c85c;
  if ((*(byte *)(param_1 + 0x38) & 8) != 0) {
    fVar4 = _DAT_007ffa24;
  }
  fVar4 = *(float *)(param_1 + 0x1c) * fVar4;
  fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  if (fVar4 * fVar4 <= fVar1) {
    return;
  }
  fVar4 = SQRT(fVar1) / fVar4;
  if (fVar4 < DAT_007ffd74) {
    Unit_C_StoreModelField180(0);
    return;
  }
  if (fVar4 <= _DAT_007ff9d8) {
    Unit_C_StoreModelField180((_DAT_0080297c - (fVar4 + fVar4)) * fVar4 * fVar4);
    return;
  }
  Unit_C_StoreModelField180(0x3f800000);
  return;
}

