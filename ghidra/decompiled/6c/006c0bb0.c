
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall RebuildCenterMinMaxFrom_88_AndRadius_ec(int param_1)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0xec);
  if (*(float *)(param_1 + 0xf0) == DAT_007ffd74) {
    fVar2 = _DAT_0080a1e8;
  }
  *(float *)(param_1 + 0xec) = fVar2;
  pfVar1 = (float *)(param_1 + 0x88);
  *(float *)(param_1 + 0x24) = *pfVar1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x90);
  *(float *)(param_1 + 0x44) = *pfVar1 - fVar2;
  *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x8c) - fVar2;
  *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x90) - fVar2;
  *(float *)(param_1 + 0x50) = *pfVar1 + fVar2;
  *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x8c) + fVar2;
  *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x90) + fVar2;
  *(float *)(param_1 + 0x68) = fVar2;
  *(float *)(param_1 + 0x5c) = *pfVar1;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x90);
  return;
}

