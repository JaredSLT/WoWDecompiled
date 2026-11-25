
void __thiscall CParticle2_Model_SetCapacity(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_2;
  uVar1 = param_1[2];
  if (param_2 < param_1[1]) {
    do {
      M2Slot_ReleaseModelAt3c();
      param_2 = param_2 + 1;
    } while (param_2 < param_1[1]);
  }
  *param_1 = uVar3;
  uVar2 = SMem3_ReallocCopyZeroTail(uVar1,uVar3 << 6,s___AVCParticle2_Model___0087d7b8,0xfffffffe,0x10);
  param_1[2] = uVar2;
  if (uVar2 == 0) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(uVar3 << 6,s___AVCParticle2_Model___0087d7b8,0xfffffffe,0);
    param_1[2] = uVar2;
    if (uVar1 != 0) {
      param_2 = param_1[1];
      if (uVar3 < param_1[1]) {
        param_2 = uVar3;
      }
      if (param_2 != 0) {
        iVar4 = 0;
        uVar3 = uVar1;
        do {
          if (param_1[2] + iVar4 != 0) {
            CParticle2_Model_CopyReloc(uVar3);
          }
          M2Slot_ReleaseModelAt3c();
          iVar4 = iVar4 + 0x40;
          uVar3 = uVar3 + 0x40;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AVCParticle2_Model___0087d7b8,0xfffffffe,0);
    }
  }
  return;
}

