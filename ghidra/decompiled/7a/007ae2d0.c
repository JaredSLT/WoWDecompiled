
void __fastcall GfxSingleton_AddLegacyEmitter(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x68,s__E__build_buildWoW_ENGINE_Source_0087d5ff + 1,0x69,0);
  if (iVar1 != 0) {
    CParticleEmitter_Construct();
  }
  uVar2 = CParticleEmitter_AddRef();
  uVar6 = param_1[1] + 1;
  if (*param_1 < uVar6) {
    uVar5 = param_1[3];
    if (uVar5 == 0) {
      if (uVar6 < 0x40) {
        uVar5 = uVar6;
        for (uVar3 = param_1[1] & uVar6; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar5 = uVar3;
        }
        if (uVar5 == 0) {
          uVar5 = 1;
        }
      }
      else {
        param_1[3] = 0x40;
        uVar5 = 0x40;
      }
    }
    if (uVar6 % uVar5 != 0) {
      uVar6 = (uVar5 - uVar6 % uVar5) + uVar6;
    }
    uVar5 = param_1[2];
    *param_1 = uVar6;
    uVar3 = SMem3_ReallocCopyZeroTail(uVar5,uVar6 * 4,s__PAVCParticleEmitter___0087d64c,0xfffffffe,0x10);
    param_1[2] = uVar3;
    if (uVar3 == 0) {
      uVar3 = SMem3_AllocThenZeroIfFlag8(uVar6 * 4,s__PAVCParticleEmitter___0087d64c,0xfffffffe,0);
      param_1[2] = uVar3;
      if (uVar5 != 0) {
        if (param_1[1] <= uVar6) {
          uVar6 = param_1[1];
        }
        uVar3 = 0;
        if (uVar6 != 0) {
          do {
            puVar4 = (undefined4 *)(param_1[2] + uVar3 * 4);
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *(undefined4 *)(uVar3 * 4 + uVar5);
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar6);
        }
        SMem3_FreeLockedAlways1(uVar5,s__PAVCParticleEmitter___0087d64c,0xfffffffe,0);
      }
    }
  }
  uVar6 = param_1[1];
  param_1[1] = uVar6 + 1;
  *(undefined4 *)(param_1[2] + uVar6 * 4) = uVar2;
  return;
}

