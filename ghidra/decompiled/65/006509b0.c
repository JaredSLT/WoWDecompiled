
void __fastcall SFile_ReleaseFileRec(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  puVar1 = (undefined4 *)param_1[0x4b];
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
    param_1[0x4b] = 0;
  }
  if ((param_1[0x50] & 0x1000000U) == 0) {
    if (param_1[0x4c] != 0) {
      SFile_ReturnSectorBuf();
    }
  }
  else if (param_1[0x66] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x66],s_E__build_buildWoW_Storm_Source_S_00866650,0x446,0);
  }
  if (param_1[0x5c] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x5c],s_E__build_buildWoW_Storm_Source_S_00866650,0x44c,0);
  }
  if (param_1[0x5f] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x5f],s_E__build_buildWoW_Storm_Source_S_00866650,0x44d,0);
  }
  if (param_1[0x4a] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x4a],s_E__build_buildWoW_Storm_Source_S_00866650,0x44e,0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  iVar2 = param_1[0x4c];
  if (iVar2 != 0) {
    piVar5 = (int *)(iVar2 + 0x38);
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      SFile_ReleaseArchive();
      SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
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

