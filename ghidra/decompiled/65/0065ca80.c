
void RGN_UnionBoundsSkipFlag(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  
  if ((param_1 != 0) && (param_2 != (float *)0x0)) {
    *param_2 = 3.4028235e+38;
    param_2[1] = 3.4028235e+38;
    param_2[2] = 1.1754944e-38;
    param_2[3] = 1.1754944e-38;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
    iVar2 = FindHashNodeByKey_24(param_1,&DAT_00c5a2c4);
    if (iVar2 == 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
      return;
    }
    iVar4 = *(int *)(iVar2 + 0x1c);
    if (iVar4 != 0) {
      pfVar3 = (float *)(*(int *)(iVar2 + 0x20) + 4);
      do {
        if (((uint)pfVar3[5] & 0x10000) == 0) {
          if (pfVar3[-1] <= *param_2) {
            fVar1 = pfVar3[-1];
          }
          else {
            fVar1 = *param_2;
          }
          *param_2 = fVar1;
          if (*pfVar3 <= param_2[1]) {
            fVar1 = *pfVar3;
          }
          else {
            fVar1 = param_2[1];
          }
          param_2[1] = fVar1;
          if (param_2[2] <= pfVar3[1]) {
            fVar1 = pfVar3[1];
          }
          else {
            fVar1 = param_2[2];
          }
          param_2[2] = fVar1;
          if (param_2[3] <= pfVar3[2]) {
            fVar1 = pfVar3[2];
          }
          else {
            fVar1 = param_2[3];
          }
          param_2[3] = fVar1;
        }
        pfVar3 = pfVar3 + 7;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
    if ((param_2[2] <= *param_2) || (param_2[3] <= param_2[1])) {
      *param_2 = 0.0;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      param_2[3] = 0.0;
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

