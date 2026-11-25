
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: Keyframe interpolation */

void __thiscall KeyframeInterpolation(int param_1,uint param_2)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8) * 0x1c;
  uVar2 = 0;
  fVar1 = (float)param_2 / (float)*(int *)(&DAT_00ce8834 + iVar4);
  if (*(int *)(param_1 + 8) == 2) {
    pfVar3 = (float *)&DAT_008112e0;
    do {
      if ((pfVar3[-1] <= fVar1) && (fVar1 < *pfVar3)) {
        iVar4 = uVar2 * 0x10;
        fVar1 = ((*(float *)(&UNK_008112e8 + iVar4) - *(float *)(&UNK_008112e4 + iVar4)) *
                 ((fVar1 - (float)(&DAT_008112dc)[uVar2 * 4]) /
                 ((float)(&DAT_008112e0)[uVar2 * 4] - (float)(&DAT_008112dc)[uVar2 * 4])) +
                *(float *)(&UNK_008112e4 + iVar4)) * _DAT_00ce8874;
        goto LAB_006c8167;
      }
      uVar2 = uVar2 + 1;
      pfVar3 = pfVar3 + 4;
    } while (uVar2 < 3);
    fVar1 = _DAT_007ff9d8 * _DAT_00ce8874;
  }
  else {
    fVar1 = (*(float *)(&DAT_00ce883c + iVar4) - *(float *)(&DAT_00ce8838 + iVar4)) * fVar1 +
            *(float *)(&DAT_00ce8838 + iVar4);
  }
LAB_006c8167:
  if (_DAT_00801360 < fVar1) {
    WorldTextString_StoreScale2cThenRebuild(fVar1);
    return;
  }
  WorldTextString_StoreScale2cThenRebuild(0x3a83126f);
  return;
}

