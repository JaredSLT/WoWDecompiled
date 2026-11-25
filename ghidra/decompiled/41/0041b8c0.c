
bool __fastcall Prefetch_LoadIfNotUncachable(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return false;
  }
  Import_EnterCriticalSection();
  if (DAT_00883e28 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00883e20 + 8 + (DAT_00883e28 & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00883e20 + (DAT_00883e28 & uVar1) * 0xc) + 4)
        ) {
      if (*puVar3 == uVar1) {
        iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff);
        if (iVar2 == 0) {
          Import_LeaveCriticalSection_3();
          return false;
        }
      }
    }
  }
  iVar2 = PrefetchNode_FindOrSFile2Load();
  Import_LeaveCriticalSection_3();
  return iVar2 != 0;
}

