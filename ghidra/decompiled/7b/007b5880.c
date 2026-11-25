
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CParticleEmitter2_FixedSubstepEmit(int param_1,float param_2,float param_3)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float10 fVar4;
  
  uVar2 = param_3;
  if (param_2 < DAT_007ffd74) {
    param_2 = 0.0;
  }
  if (*(char *)(param_1 + 0xb0) != '\0') {
    uVar3 = 0;
    *(undefined1 *)(param_1 + 0xb0) = 0;
    if (*(int *)(param_1 + 0xb8) != 0) {
      do {
        M2Model_SetEmitterCellScale();
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0xb8));
    }
  }
  if (param_2 <= DAT_0081d828) {
    *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x26c);
    *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x270);
    *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x274);
  }
  else {
    fVar4 = (float10)Crt_RoundDoubleViaFrnd((double)(param_2 / DAT_0081d828));
    param_3 = (float)fVar4;
    param_2 = param_2 - DAT_0081d828 * param_3;
    fVar4 = (float10)Crt_RoundDoubleViaFrnd((double)(*(float *)(param_1 + 0xac) / DAT_0081d828));
    if (fVar4 < (float10)param_3) {
      param_3 = (float)fVar4;
    }
    if (_DAT_007ffe58 < param_3) {
      param_3 = 255.0;
    }
    uVar3 = (uint)(param_3 + _DAT_008029cc) >> 0xe & 0xff;
    fVar1 = _DAT_007ff9d8 / (float)(uVar3 + 1);
    *(float *)(param_1 + 0x278) = fVar1 * *(float *)(param_1 + 0x26c);
    *(float *)(param_1 + 0x27c) = fVar1 * *(float *)(param_1 + 0x270);
    *(float *)(param_1 + 0x280) = fVar1 * *(float *)(param_1 + 0x274);
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      CParticleEmitter2_IntegrateLiveParticles(DAT_0081d828,uVar2);
    }
  }
  CParticleEmitter2_IntegrateLiveParticles(param_2,uVar2);
  return;
}

