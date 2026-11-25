
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_AddMouseLookYaw(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_2 + *(float *)(param_1 + 0x1e0);
  fVar2 = DAT_008089dc;
  if ((DAT_008089dc <= fVar1) && (fVar2 = fVar1, DAT_008089d8 <= fVar1)) {
    fVar2 = DAT_008089d8;
  }
  *(float *)(param_1 + 0x1e0) = fVar2;
  fVar1 = param_2 + *(float *)(param_1 + 0x1e4);
  fVar3 = DAT_008089dc;
  if ((DAT_008089dc <= fVar1) && (fVar3 = fVar1, DAT_008089d8 <= fVar1)) {
    fVar3 = DAT_008089d8;
  }
  for (; fVar2 - fVar3 < -DAT_0080891c; fVar3 = fVar3 - _DAT_0080295c) {
  }
  for (; DAT_0080891c < fVar2 - fVar3; fVar3 = fVar3 + _DAT_0080295c) {
  }
  *(float *)(param_1 + 0x1e4) = fVar3;
  param_2 = param_2 + *(float *)(param_1 + 0xf4);
  fVar1 = DAT_008089dc;
  if ((DAT_008089dc <= param_2) && (fVar1 = param_2, DAT_008089d8 <= param_2)) {
    fVar1 = DAT_008089d8;
  }
  for (; fVar2 - fVar1 < -DAT_0080891c; fVar1 = fVar1 - _DAT_0080295c) {
  }
  for (; DAT_0080891c < fVar2 - fVar1; fVar1 = fVar1 + _DAT_0080295c) {
  }
  *(float *)(param_1 + 0xf4) = fVar1;
  return;
}

