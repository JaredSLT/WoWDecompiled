
void __fastcall SFile_ReleaseArchive(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  if (param_1[0x5d] == 0) {
    puVar1 = (undefined4 *)param_1[0x50];
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = puVar1[2];
      iVar3 = puVar1[1];
      puVar1[2] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        (**(code **)*puVar1)(1);
      }
      if (iVar3 != 0) {
        SFile_DecRefDeleteChain();
      }
      param_1[0x50] = 0;
    }
    if (param_1[0x5c] != 0) {
      SMem3_FreeLockedAlways1(param_1[0x5c],s_E__build_buildWoW_Storm_Source_S_00866650,0x39c,0);
    }
    if (param_1[0xa3] != 0) {
      SMem3_FreeLockedAlways1(param_1[0xa3],s_E__build_buildWoW_Storm_Source_S_00866650,0x39f,0);
    }
    if (param_1[0xa4] != 0) {
      SMem3_FreeLockedAlways1(param_1[0xa4],s_E__build_buildWoW_Storm_Source_S_00866650,0x3a7,0);
    }
    if (param_1[0xa5] != 0) {
      SMem3_FreeLockedAlways1(param_1[0xa5],s_E__build_buildWoW_Storm_Source_S_00866650,0x3a8,0);
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  iVar2 = *param_1;
  if (iVar2 != 0) {
    uVar4 = param_1[1];
    if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
      piVar5 = (int *)((int)param_1 + (uVar4 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar4 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

