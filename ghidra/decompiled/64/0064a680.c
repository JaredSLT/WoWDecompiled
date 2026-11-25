
void SStr_FillPow10Rows(void)

{
  double *pdVar1;
  int iVar2;
  double *pdVar3;
  float10 fVar4;
  float10 fVar5;
  int local_8;
  
  iVar2 = -1;
  pdVar3 = (double *)&DAT_00c52560;
  do {
    local_8 = 0;
    fVar4 = (float10)thunk_Crt_pow_Core();
    pdVar1 = pdVar3;
    do {
      fVar5 = (float10)local_8;
      local_8 = local_8 + 1;
      pdVar3 = pdVar1 + 1;
      *pdVar1 = (double)(fVar5 * fVar4);
      pdVar1 = pdVar3;
    } while (local_8 < 10);
    iVar2 = iVar2 + -1;
  } while (-0x15 < iVar2);
  return;
}

