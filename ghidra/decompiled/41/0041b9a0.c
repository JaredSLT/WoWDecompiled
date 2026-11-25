
undefined4 __fastcall PrefetchNode_WaitSyncByName(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 local_8;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  Import_EnterCriticalSection();
  local_8 = 0;
  if (DAT_00883e54 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00883e4c + 8 + (DAT_00883e54 & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    do {
      if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) break;
      if (*puVar3 == uVar1) {
        iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff);
        if (iVar2 == 0) {
          local_8 = SSync_WaitOneArg0IsZero(puVar3 + 8);
          break;
        }
      }
      puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00883e4c + (DAT_00883e54 & uVar1) * 0xc) + 4);
    } while( true );
  }
  Import_LeaveCriticalSection_3();
  return local_8;
}

