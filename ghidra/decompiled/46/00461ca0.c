
int __thiscall FindClosestEnabledPointIndex(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float local_8;
  
  iVar3 = -1;
  local_8 = 0.0;
  iVar4 = 0;
  pfVar2 = (float *)(param_1 + 8);
  do {
    if ((*(char *)(param_1 + 0xc00 + iVar4) != '\0') &&
       ((fVar1 = (param_2[1] - pfVar2[-1]) * (param_2[1] - pfVar2[-1]) +
                 (*param_2 - pfVar2[-2]) * (*param_2 - pfVar2[-2]) +
                 (param_2[2] - *pfVar2) * (param_2[2] - *pfVar2), iVar3 == -1 || (fVar1 < local_8)))
       ) {
      iVar3 = iVar4;
      local_8 = fVar1;
    }
    iVar4 = iVar4 + 1;
    pfVar2 = pfVar2 + 3;
  } while (iVar4 < 0x100);
  return iVar3;
}

