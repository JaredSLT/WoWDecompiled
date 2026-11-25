
void Hash24_OffsetRectsSetFltMax(int param_1,float param_2,float param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  iVar1 = FindHashNodeByKey_24(param_1,&DAT_00c5a2c4);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x1c);
    if (iVar3 != 0) {
      pfVar2 = (float *)(*(int *)(iVar1 + 0x20) + 8);
      do {
        iVar3 = iVar3 + -1;
        pfVar2[-2] = param_2 + pfVar2[-2];
        pfVar2[-1] = param_3 + pfVar2[-1];
        *pfVar2 = param_2 + *pfVar2;
        pfVar2[1] = param_3 + pfVar2[1];
        pfVar2 = pfVar2 + 7;
      } while (iVar3 != 0);
    }
    *(undefined4 *)(iVar1 + 0x5c) = 1;
    *(undefined4 *)(iVar1 + 0x48) = 0x7f7fffff;
    *(undefined4 *)(iVar1 + 0x4c) = 0x7f7fffff;
    *(undefined4 *)(iVar1 + 0x50) = 0x7f7fffff;
    *(undefined4 *)(iVar1 + 0x54) = 0x7f7fffff;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  return;
}

