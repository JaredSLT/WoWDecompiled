
void ParticleEmitterRegistry_Destroy(void)

{
  int iVar1;
  
  if (DAT_00cf575c != 0) {
    CGxDevice_FreeStaticsOnRefZero();
    iVar1 = DAT_00cf575c;
    if (DAT_00cf575c != 0) {
      ParticleEmitterRegistry_FreeArrays();
      SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  DAT_00cf575c = 0;
  return;
}

