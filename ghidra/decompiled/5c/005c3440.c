
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FrametimeRing_SmoothedReciprocal(void)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)DAT_007ffd74;
  iVar2 = 0x1e;
  iVar1 = DAT_00c2b84c;
  do {
    fVar3 = fVar3 + (float10)(float)(&DAT_00c2a9b8)[iVar1];
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x1e) {
      iVar1 = 0;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (fVar3 * (float10)_DAT_00807334 < (float10)_DAT_008029d0) {
    return (float10)_DAT_00806b10;
  }
  return (float10)_DAT_007ff9d8 / (fVar3 * (float10)_DAT_00807334);
}

