
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CParticleEmitter_InitHead(int param_1)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(float *)(param_1 + 0x24) = _DAT_0081d93c * _DAT_008029b0;
  fVar1 = _DAT_0081d93c;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(float *)(param_1 + 0x28) = fVar1 * _DAT_008029b0;
  return;
}

