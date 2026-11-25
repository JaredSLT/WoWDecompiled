
undefined4 * __thiscall CParticleEmitter2_CopySphere(undefined4 *param_1,int param_2,undefined4 param_3)

{
  CParticleEmitter2_ConstructCopy(param_2,param_3);
  *param_1 = &PTR_FUN_0081d8b4;
  param_1[0xa4] = *(undefined4 *)(param_2 + 0x290);
  param_1[0xa5] = *(undefined4 *)(param_2 + 0x294);
  param_1[0xa7] = *(undefined4 *)(param_2 + 0x29c);
  param_1[0xa8] = *(undefined4 *)(param_2 + 0x2a0);
  param_1[0xa6] = *(undefined4 *)(param_2 + 0x298);
  return param_1;
}

