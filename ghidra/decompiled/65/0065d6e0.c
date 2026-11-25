
undefined4 Hash24_PointInsideRect(int param_1,float param_2,float param_3)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  iVar1 = FindHashNodeByKey_24(param_1,&DAT_00c5a2c4);
  if (iVar1 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
    return 0;
  }
  uVar4 = 0;
  uVar3 = 0;
  if (*(uint *)(iVar1 + 0x1c) != 0) {
    pfVar2 = (float *)(*(int *)(iVar1 + 0x20) + 4);
    while ((((((uint)pfVar2[5] & 0x10000) != 0 || (param_2 < pfVar2[-1])) || (param_3 < *pfVar2)) ||
           ((pfVar2[1] <= param_2 || (pfVar2[2] <= param_3))))) {
      uVar3 = uVar3 + 1;
      pfVar2 = pfVar2 + 7;
      if (*(uint *)(iVar1 + 0x1c) <= uVar3) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
        return 0;
      }
    }
    uVar4 = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  return uVar4;
}

