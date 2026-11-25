
void __fastcall CParticleEmitter2_ReleaseParticles(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  *param_1 = &PTR_FUN_0081d83c;
  if (param_1[0x68] != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    param_1[0x68] = 0;
  }
  if (param_1[0x24] != 0) {
    M2Model_Release();
    param_1[0x24] = 0;
  }
  if (param_1[0x26] != 0) {
    M2Model_Release();
    param_1[0x26] = 0;
  }
  if (param_1[0x1c] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x1c],s__I_00832e00,0xfffffffe,0);
  }
  if (param_1[0x17] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x17],s__I_00832e00,0xfffffffe,0);
  }
  if (param_1[0x12] != 0) {
    do {
      M2Slot_ReleaseModelAt3c();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[0x12]);
  }
  if (param_1[0x13] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x13],s___AVCParticle2_Model___0087d7b8,0xfffffffe,0);
  }
  uVar1 = 0;
  if (param_1[0xe] != 0) {
    do {
      RetOnly_604();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[0xe]);
  }
  if (param_1[0xf] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xf],s___AVCParticle2___0087d79c,0xfffffffe,0);
  }
  return;
}

