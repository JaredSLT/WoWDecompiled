
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 ClassStoreMate_ClampedComplement(void)

{
  int iVar1;
  float10 fVar2;
  undefined4 local_8;
  
  iVar1 = Gfx_ReadClassStoreMate();
  if (iVar1 == 0xf) {
    return (float10)1.0;
  }
  fVar2 = (float10)local_8 * (float10)_DAT_00801620;
  if (fVar2 < (float10)DAT_007ffd74) {
    return (float10)_DAT_007ff9d8 - (float10)DAT_007ffd74;
  }
  if ((float10)_DAT_007ff9d8 <= fVar2) {
    fVar2 = (float10)_DAT_007ff9d8;
  }
  return (float10)_DAT_007ff9d8 - fVar2;
}

