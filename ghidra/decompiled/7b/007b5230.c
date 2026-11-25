
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
CParticleEmitter2_ApplyXformStepDt(int param_1,float param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  uVar4 = param_4;
  fVar5 = (float10)Code_d94108d9();
  _DAT_00cf58e8 = (float)SQRT(fVar5);
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x22c);
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x230);
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x234);
  StoreXform23cCopyOrInverseProduct(param_3,param_4,param_5);
  param_4 = 0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    do {
      StoreXform23cCopyOrInverseProduct(param_3,uVar4,param_5);
      param_4 = param_4 + 1;
    } while (param_4 < *(uint *)(param_1 + 0x7c));
  }
  if (_DAT_008029d4 <= ABS(param_2)) {
    if ((*(uint *)(param_1 + 0x1ac) & 0x40000) != 0) {
      pfVar1 = (float *)(param_1 + 0x26c);
      *pfVar1 = *(float *)(param_1 + 0x22c) - *(float *)(param_1 + 0x248);
      *(float *)(param_1 + 0x270) = *(float *)(param_1 + 0x230) - *(float *)(param_1 + 0x24c);
      *(float *)(param_1 + 0x274) = *(float *)(param_1 + 0x234) - *(float *)(param_1 + 0x250);
      fVar2 = (SQRT(*(float *)(param_1 + 0x274) * *(float *)(param_1 + 0x274) +
                    *(float *)(param_1 + 0x270) * *(float *)(param_1 + 0x270) + *pfVar1 * *pfVar1) /
              param_2) * *(float *)(param_1 + 0x1f8) + *(float *)(param_1 + 500);
      fVar3 = DAT_007ffd74;
      if ((DAT_007ffd74 <= fVar2) && (fVar3 = fVar2, _DAT_007ff9d8 <= fVar2)) {
        fVar3 = _DAT_007ff9d8;
      }
      *pfVar1 = fVar3 * *pfVar1;
      *(float *)(param_1 + 0x270) = fVar3 * *(float *)(param_1 + 0x270);
      *(float *)(param_1 + 0x274) = fVar3 * *(float *)(param_1 + 0x274);
    }
    if ((*(uint *)(param_1 + 0x1ac) & 0x400) != 0) {
      fVar2 = param_2 + *(float *)(param_1 + 0x254);
      *(float *)(param_1 + 0x254) = fVar2;
      if (_DAT_0081d82c < fVar2) {
        fVar2 = fVar2 / _DAT_0081d82c;
        *(undefined4 *)(param_1 + 0x254) = 0;
        if (*(int *)(param_1 + 100) == 0) {
          *(undefined4 *)(param_1 + 600) = 0;
          *(undefined4 *)(param_1 + 0x25c) = 0;
          *(undefined4 *)(param_1 + 0x260) = 0;
        }
        else {
          pfVar1 = (float *)(param_1 + 600);
          *pfVar1 = *(float *)(param_1 + 0x22c) - *(float *)(param_1 + 0x248);
          *(float *)(param_1 + 0x25c) = *(float *)(param_1 + 0x230) - *(float *)(param_1 + 0x24c);
          fVar2 = _DAT_007ff9d8 / fVar2;
          *(float *)(param_1 + 0x260) = *(float *)(param_1 + 0x234) - *(float *)(param_1 + 0x250);
          fVar2 = fVar2 * *(float *)(param_1 + 0x1c4);
          *pfVar1 = fVar2 * *pfVar1;
          *(float *)(param_1 + 0x25c) = fVar2 * *(float *)(param_1 + 0x25c);
          *(float *)(param_1 + 0x260) = fVar2 * *(float *)(param_1 + 0x260);
        }
      }
    }
    CParticleEmitter2_FixedSubstepEmit(param_2,0);
    *(uint *)(param_1 + 0x1ac) = *(uint *)(param_1 + 0x1ac) | 0x40;
    if (*(int *)(param_1 + 0x28) == 1) {
      CParticleEmitter2_SubmitSortedOrDirect(param_5);
    }
    return;
  }
  *(uint *)(param_1 + 0x1ac) = *(uint *)(param_1 + 0x1ac) | 0x80;
  return;
}

