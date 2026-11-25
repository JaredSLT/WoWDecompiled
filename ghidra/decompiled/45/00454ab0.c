
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 AtanPoly_802fe0(float param_1,float param_2)

{
  bool bVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)param_1;
  bVar1 = fVar2 < (float10)(float)-fVar2;
  if (bVar1) {
    fVar2 = (float10)(float)-fVar2;
  }
  fVar3 = fVar2;
  if ((float10)_DAT_007ff9d8 < fVar2) {
    fVar3 = (float10)_DAT_007ff9d8 / fVar2;
  }
  fVar3 = (((float10)_DAT_00802fe0 - fVar3 * (float10)_DAT_00802fe4) +
          ((float10)_DAT_00802fe8 - fVar3 * (float10)_DAT_00802fec) * fVar3 * fVar3) * fVar3 * fVar3
          + fVar3;
  if ((float10)_DAT_007ff9d8 < fVar2) {
    fVar3 = (float10)param_2 - fVar3;
  }
  if (bVar1) {
    fVar3 = -fVar3;
  }
  return fVar3;
}

