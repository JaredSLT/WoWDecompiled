
undefined4 __thiscall GfxSingleton_AddEmitter2(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_2 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar3 = (**(code **)(*param_2 + 0x10))(param_3);
  CParticleEmitter2_AddRef();
  uVar8 = *(uint *)(param_1 + 0x14) + 1;
  if (*(uint *)(param_1 + 0x10) < uVar8) {
    uVar7 = *(uint *)(param_1 + 0x1c);
    if (uVar7 == 0) {
      if (uVar8 < 0x40) {
        uVar7 = uVar8;
        for (uVar2 = *(uint *)(param_1 + 0x14) & uVar8; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar7 = uVar2;
        }
        if (uVar7 == 0) {
          uVar7 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x1c) = 0x40;
        uVar7 = 0x40;
      }
    }
    if (uVar8 % uVar7 != 0) {
      uVar8 = (uVar7 - uVar8 % uVar7) + uVar8;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x10) = uVar8;
    iVar4 = SMem3_ReallocCopyZeroTail(iVar1,uVar8 * 4,s__PAVCParticleEmitter2___0087d66c,0xfffffffe,0x10);
    *(int *)(param_1 + 0x18) = iVar4;
    if (iVar4 == 0) {
      uVar5 = SMem3_AllocThenZeroIfFlag8(uVar8 * 4,s__PAVCParticleEmitter2___0087d66c,0xfffffffe,0);
      *(undefined4 *)(param_1 + 0x18) = uVar5;
      if (iVar1 != 0) {
        if (*(uint *)(param_1 + 0x14) <= uVar8) {
          uVar8 = *(uint *)(param_1 + 0x14);
        }
        uVar7 = 0;
        if (uVar8 != 0) {
          do {
            puVar6 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar7 * 4);
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *(undefined4 *)(uVar7 * 4 + iVar1);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar8);
        }
        SMem3_FreeLockedAlways1(iVar1,s__PAVCParticleEmitter2___0087d66c,0xfffffffe,0);
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 4) = uVar3;
  return uVar3;
}

