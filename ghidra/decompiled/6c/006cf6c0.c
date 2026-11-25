
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall LerpSortedKeyframeYOrPrev(int param_1,uint param_2,float param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  if (DAT_007ffd74 <= param_3) {
    if (_DAT_007ff9d8 <= param_3) {
      param_3 = 1.0;
    }
  }
  else {
    param_3 = 0.0;
  }
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      fVar1 = *(float *)(param_1 + uVar3 * 8);
      if (param_3 < fVar1 != (param_3 == fVar1)) break;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  if (uVar3 == param_2) {
    uVar3 = 0;
    iVar2 = param_2 - 1;
  }
  else if (uVar3 == 0) {
    iVar2 = param_2 - 1;
  }
  else {
    iVar2 = uVar3 - 1;
  }
  fVar4 = (float10)*(float *)(param_1 + uVar3 * 8) - (float10)*(float *)(param_1 + iVar2 * 8);
  if ((float10)_DAT_00801360 <= ABS(fVar4)) {
    if (fVar4 < (float10)DAT_007ffd74) {
      fVar4 = fVar4 + (float10)_DAT_007ff9d8;
    }
    fVar5 = (float10)param_3 - (float10)*(float *)(param_1 + iVar2 * 8);
    if (fVar5 < (float10)DAT_007ffd74) {
      fVar5 = fVar5 + (float10)_DAT_007ff9d8;
    }
    fVar6 = (float10)*(float *)(param_1 + 4 + uVar3 * 8);
    fVar7 = (float10)*(float *)(param_1 + 4 + iVar2 * 8);
    if (fVar6 < fVar7) {
      return fVar7 - (fVar7 - fVar6) * (fVar5 / fVar4);
    }
    return (fVar6 - fVar7) * (fVar5 / fVar4) + fVar7;
  }
  return (float10)*(float *)(param_1 + 4 + iVar2 * 8);
}

