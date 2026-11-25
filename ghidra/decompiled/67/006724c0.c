
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Recip_RingSum_c631c8_Or_8022cc(void)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)DAT_007ffd74;
  iVar2 = 0x1e;
  iVar1 = DAT_00c7b488;
  do {
    fVar3 = fVar3 + (float10)(float)(&DAT_00c631c8)[iVar1];
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x1e) {
      iVar1 = 0;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (fVar3 * (float10)_DAT_00807334 < (float10)_DAT_00801360) {
    return (float10)_DAT_008022cc;
  }
  return (float10)_DAT_007ff9d8 / (fVar3 * (float10)_DAT_00807334);
}

