
undefined4 SFile_StorePair34_38(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = SFile_AddRefByHandle();
  if (iVar2 == 0) {
    SFile_DecFileRef();
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  if (((DAT_00c53fac & 1) == 0) && (uVar1 = DAT_00c53fac, DAT_00c53fac != 0)) {
    while (uVar1 != 0) {
      if (*(int *)(uVar1 + 8) == iVar2) {
        if ((param_2 != 0x7fffffff) && (param_2 != *(int *)(uVar1 + 0x34))) {
          *(int *)(uVar1 + 0x34) = param_2;
          (**(code **)(**(int **)(uVar1 + 0x3c) + 0x3c))(*(int **)(uVar1 + 0x3c),param_2);
        }
        if ((param_3 != 0x7fffffff) && (param_3 != *(int *)(uVar1 + 0x38))) {
          *(int *)(uVar1 + 0x38) = param_3;
          (**(code **)(**(int **)(uVar1 + 0x3c) + 0x40))(*(int **)(uVar1 + 0x3c),param_3);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
        SFile_DecFileRef();
        return 1;
      }
      uVar1 = *(uint *)(uVar1 + 4);
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) break;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  SErr_SetCachedError(0x85100072);
  SFile_DecFileRef();
  return 0;
}

