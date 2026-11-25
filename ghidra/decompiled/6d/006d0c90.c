
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RandFill_Ce92d8AndCos256(void)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float10 fVar4;
  int local_8;
  
  pfVar2 = (float *)&DAT_00ce92d8;
  do {
    iVar1 = _rand();
    pfVar3 = pfVar2 + 1;
    *pfVar2 = _DAT_007ff9d8 - ((float)iVar1 * _DAT_00811610 + (float)iVar1 * _DAT_00811610);
    pfVar2 = pfVar3;
  } while ((int)pfVar3 < 0xce96d8);
  local_8 = 0;
  do {
    fVar4 = (float10)local_8;
    local_8 = local_8 + 1;
    fVar4 = (float10)fcos(fVar4 * (float10)_DAT_00811508 * (float10)_DAT_0080a8ac);
    *(float *)(local_8 * 4 + 0xce8dd4) =
         (float)(((float10)_DAT_007ff9d8 - fVar4) * (float10)_DAT_007ffa24);
  } while (local_8 < 0x100);
  return;
}

