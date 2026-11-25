
void __thiscall CParticle_SetCapacity(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar1 = param_1[2];
  uVar2 = uVar1;
  if (param_2 < param_1[1]) {
    do {
      uVar7 = CParticle_ClearHead();
      uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
    } while ((int)uVar7 + 1U < param_1[1]);
  }
  *param_1 = param_2;
  uVar2 = SMem3_ReallocCopyZeroTail(uVar2,param_2 * 0x28,s___AVCParticle___0087d830,0xfffffffe,0x10);
  param_1[2] = uVar2;
  if (uVar2 == 0) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(param_2 * 0x28,s___AVCParticle___0087d830,0xfffffffe,0);
    param_1[2] = uVar2;
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar2 = param_1[1];
      if (param_2 < param_1[1]) {
        uVar2 = param_2;
      }
      if (uVar2 != 0) {
        iVar6 = 0;
        uVar5 = uVar1;
        param_2 = uVar2;
        do {
          iVar4 = param_1[2] + iVar6;
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 8) = uVar3;
            *(undefined4 *)(iVar4 + 0xc) = uVar3;
            *(undefined4 *)(iVar4 + 0x10) = uVar3;
            *(undefined4 *)(iVar4 + 0x14) = uVar3;
            *(undefined4 *)(iVar4 + 0x18) = uVar3;
            *(undefined4 *)(iVar4 + 0x1c) = uVar3;
            CParticle_SetCapacity_CopyNineFields(uVar5);
          }
          uVar3 = CParticle_ClearHead();
          iVar6 = iVar6 + 0x28;
          uVar5 = uVar5 + 0x28;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AVCParticle___0087d830,0xfffffffe,uVar3);
    }
  }
  return;
}

