
undefined4 * __thiscall CParticleEmitter2_CopyPlane(undefined4 *param_1,int param_2,undefined4 param_3)

{
  CParticleEmitter2_ConstructCopy(param_2,param_3);
  *param_1 = &PTR_FUN_0081d888;
  param_1[0xa4] = *(undefined4 *)(param_2 + 0x290);
  param_1[0xa5] = *(undefined4 *)(param_2 + 0x294);
  param_1[0xa6] = *(undefined4 *)(param_2 + 0x298);
  param_1[0xa7] = *(undefined4 *)(param_2 + 0x29c);
  return param_1;
}

