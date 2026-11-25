
undefined4 SFile_QueryCachedPair34_38(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  iVar2 = SFile_AddRefByHandle();
  if (iVar2 == 0) {
    SFile_DecFileRef();
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  if (((DAT_00c53fac & 1) == 0) && (uVar1 = DAT_00c53fac, DAT_00c53fac != 0)) {
    while (uVar1 != 0) {
      if (*(int *)(uVar1 + 8) == iVar2) {
        if (*(int *)(uVar1 + 0x34) == 0x7fffffff) {
          (**(code **)(**(int **)(uVar1 + 0x3c) + 0x18))
                    (*(int **)(uVar1 + 0x3c),(undefined4 *)(uVar1 + 0x34));
        }
        if (*(int *)(uVar1 + 0x38) == 0x7fffffff) {
          (**(code **)(**(int **)(uVar1 + 0x3c) + 0x1c))
                    (*(int **)(uVar1 + 0x3c),(undefined4 *)(uVar1 + 0x38));
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = *(undefined4 *)(uVar1 + 0x34);
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *(undefined4 *)(uVar1 + 0x38);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
        SFile_DecFileRef();
        return 1;
      }
      uVar1 = *(uint *)(uVar1 + 4);
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) break;
    }
  }
  SErr_SetCachedError(0x85100072);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  SFile_DecFileRef();
  return 0;
}

