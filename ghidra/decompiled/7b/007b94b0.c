
void __fastcall CParticleEmitter2_Spline_Release(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081d8e0;
  if (param_1[0xb2] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xb2],s__M_0082f250,0xfffffffe,0);
  }
  if (param_1[0xae] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xae],s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
  }
  CParticleEmitter2_ReleaseParticles();
  return;
}

