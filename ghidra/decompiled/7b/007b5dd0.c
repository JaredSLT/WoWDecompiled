
void __fastcall M2Particle_PushAtMostFourChildEmitters(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = M2Model_GetMd20ParticleCount();
    if (uVar1 < 4) {
      uVar1 = M2Model_GetMd20ParticleCount();
    }
    else {
      uVar1 = 4;
    }
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        uVar2 = M2Model_GetParticlePtr(uVar3);
        Push_Field80_Inc_Field7c(uVar2);
        M2Model_SetFlag1acBit0(1,1);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}

