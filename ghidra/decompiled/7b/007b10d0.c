
void CParticleEmitter2_idx_InitPools(void)

{
  undefined4 uVar1;
  
  if (DAT_00cf5af0 == 0) {
    if (DAT_00cf5bb0 != '\0') {
      DAT_00cf5b5c = 0;
      DAT_00cf5bac = 0;
      DAT_00cf5af4 = 0;
      DAT_00cf5af0 = 1;
      return;
    }
    DAT_00cf5b5c = thunk_CGxDevice_CreatePool(0x1bff0,2,s_CParticleEmitter2_idx_0087d77c);
    DAT_00cf5bac = thunk_CGxDevice_CreateBuf(0x6000,0);
    uVar1 = CParticleEmitter2_idx_Field18();
    DAT_00cf5af4 = thunk_CGxDevice_CreateBuf(0x7ff8,uVar1);
  }
  DAT_00cf5af0 = DAT_00cf5af0 + 1;
  return;
}

