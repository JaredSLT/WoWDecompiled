
undefined4 __thiscall ParticleSystem2_CopySphere(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x2a4,s_E__build_buildWoW_ENGINE_Source__0087d7ec,0x271,0);
  if (iVar1 != 0) {
    uVar2 = CParticleEmitter2_CopySphere(param_1,param_2);
    return uVar2;
  }
  return 0;
}

