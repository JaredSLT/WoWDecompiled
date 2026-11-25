
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Trail28_AgeWrapAndLerpStep(int param_1,float param_2,int param_3)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float10 fVar9;
  float local_8;
  
  if (DAT_007ffd74 <= param_2) {
    fVar4 = *(float *)(param_1 + 0xf8);
    if (*(float *)(param_1 + 0xf8) <= param_2) goto LAB_007b7e8c;
  }
  else {
    param_2 = 0.0;
  }
  fVar4 = param_2;
LAB_007b7e8c:
  param_2 = fVar4;
  iVar8 = *(int *)(param_1 + 0x18);
  piVar1 = (int *)(param_1 + 0x18);
  if (iVar8 != *(int *)(param_1 + 0x14)) {
    do {
      if (param_2 + *(float *)(*(int *)(param_1 + 0xc) + iVar8 * 4) <= *(float *)(param_1 + 0xf8))
      break;
      AdvanceIndexWrapAt8(piVar1,1);
      iVar8 = *piVar1;
    } while (iVar8 != *(int *)(param_1 + 0x14));
  }
  if (((param_3 == 0) && ((*(uint *)(param_1 + 0x148) & 4) != 0)) &&
     ((*(uint *)(param_1 + 0x148) & 1) != 0)) {
    local_8 = 1.0;
    fVar4 = param_2 * *(float *)(param_1 + 0xf4) + *(float *)(param_1 + 0x1c);
    TrailSeg_StoreCornerVectors();
    if (_DAT_007ff9d8 <= fVar4) {
      fVar7 = _DAT_007ff9d8 / (fVar4 - *(float *)(param_1 + 0x1c));
      Crt_RoundDoubleViaFrnd((double)(fVar4 - _DAT_007ff9d8));
      iVar8 = TheTruncateItCalls();
      for (iVar8 = iVar8 + 1; iVar8 != 0; iVar8 = iVar8 + -1) {
        fVar6 = (local_8 - *(float *)(param_1 + 0x1c)) * fVar7;
        Trail28_LerpEndsAndAdvance(-(fVar6 * param_2),fVar6,1);
        local_8 = local_8 + _DAT_007ff9d8;
      }
    }
    fVar9 = (float10)Crt_RoundDoubleViaFrnd((double)fVar4);
    *(float *)(param_1 + 0x1c) = (float)((float10)fVar4 - fVar9);
    Trail28_LerpEndsAndAdvance(0,0x3f800000,0);
    iVar8 = *(int *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0x40);
    uVar3 = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(iVar5 + 0xc + iVar8 * 0x28) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(iVar5 + 0x10 + iVar8 * 0x28) = uVar3;
    iVar8 = *(int *)(param_1 + 0x14);
    uVar3 = *(undefined4 *)(param_1 + 0x74);
    iVar5 = *(int *)(param_1 + 0x40);
    *(undefined4 *)(iVar5 + 0x20 + iVar8 * 0x28) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(iVar5 + 0x24 + iVar8 * 0x28) = uVar3;
  }
  iVar5 = *piVar1;
  iVar8 = *(int *)(param_1 + 0x14);
  while (iVar5 != iVar8) {
    iVar8 = *(int *)(param_1 + 0x40) + iVar5 * 0x28;
    fVar4 = *(float *)(*(int *)(param_1 + 0xc) + iVar5 * 4);
    fVar4 = (fVar4 + fVar4 + param_2) * param_2 * *(float *)(param_1 + 0x164);
    *(float *)(iVar8 + 8) = fVar4 + *(float *)(iVar8 + 8);
    *(float *)(iVar8 + 0x1c) = fVar4 + *(float *)(iVar8 + 0x1c);
    pfVar2 = (float *)(*(int *)(param_1 + 0xc) + iVar5 * 4);
    *pfVar2 = param_2 + *pfVar2;
    fVar4 = *(float *)(*(int *)(param_1 + 0xc) + iVar5 * 4) * *(float *)(param_1 + 0x5c) *
            *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x70);
    uVar3 = *(undefined4 *)(param_1 + 0x6c);
    *(float *)(iVar8 + 0xc) = fVar4;
    *(undefined4 *)(iVar8 + 0x10) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x74);
    *(float *)(iVar8 + 0x20) = fVar4;
    *(undefined4 *)(iVar8 + 0x24) = uVar3;
    AdvanceIndexWrapAt8();
    iVar8 = *(int *)(param_1 + 0x14);
  }
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) & 0xffffffef | 8;
  return;
}

