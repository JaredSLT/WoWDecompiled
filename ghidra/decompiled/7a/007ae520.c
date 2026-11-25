
undefined4 __fastcall GfxSingleton_AddSphereEmitter(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x2a4,s__E__build_buildWoW_ENGINE_Source_0087d5ff + 1,0x7c,0);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = CParticleEmitter2_CtorType2();
  }
  CParticleEmitter2_AddRef();
  uVar8 = *(uint *)(param_1 + 0x14) + 1;
  if (*(uint *)(param_1 + 0x10) < uVar8) {
    uVar7 = *(uint *)(param_1 + 0x1c);
    if (uVar7 == 0) {
      if (uVar8 < 0x40) {
        uVar7 = uVar8;
        for (uVar1 = *(uint *)(param_1 + 0x14) & uVar8; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar7 = uVar1;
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
    iVar2 = *(int *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x10) = uVar8;
    iVar4 = SMem3_ReallocCopyZeroTail(iVar2,uVar8 * 4,s__PAVCParticleEmitter2___0087d66c,0xfffffffe,0x10);
    *(int *)(param_1 + 0x18) = iVar4;
    if (iVar4 == 0) {
      uVar5 = SMem3_AllocThenZeroIfFlag8(uVar8 * 4,s__PAVCParticleEmitter2___0087d66c,0xfffffffe,0);
      *(undefined4 *)(param_1 + 0x18) = uVar5;
      if (iVar2 != 0) {
        if (*(uint *)(param_1 + 0x14) <= uVar8) {
          uVar8 = *(uint *)(param_1 + 0x14);
        }
        uVar7 = 0;
        if (uVar8 != 0) {
          do {
            puVar6 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar7 * 4);
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *(undefined4 *)(uVar7 * 4 + iVar2);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar8);
        }
        SMem3_FreeLockedAlways1(iVar2,s__PAVCParticleEmitter2___0087d66c,0xfffffffe,0);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar2 + 1;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar2 * 4) = uVar3;
  return uVar3;
}

