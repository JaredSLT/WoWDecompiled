
undefined4 CrashReport_WalkFramesIfDbghelp(int param_1,int *param_2,int param_3)

{
  int iVar1;
  HANDLE pvVar2;
  int iVar3;
  int *piVar4;
  int local_b8 [6];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 *local_94;
  undefined4 local_8c;
  undefined1 *local_14;
  int local_10;
  undefined1 *local_c;
  HANDLE local_8;
  
  local_10 = *param_2;
  *param_2 = 0;
  iVar1 = CrashReport_SetDbghelpActive();
  if (iVar1 == 0) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
  pvVar2 = GetCurrentProcess();
  local_8 = GetCurrentThread();
  piVar4 = local_b8;
  local_14 = &stack0xffffff3c;
  local_c = &stack0xfffffffc;
  for (iVar1 = 0x29; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  local_b8[0] = 0x66b692;
  local_b8[2] = 3;
  local_98 = 3;
  local_94 = local_14;
  local_8c = 3;
  iVar1 = 0;
  local_a0 = &stack0xfffffffc;
  do {
    iVar3 = (*DAT_00c5a3f8)(0x14c,pvVar2,local_8,local_b8,0,0,DAT_00c5a3fc,DAT_00c5a404,0);
    if (iVar3 == 0) break;
    if ((local_b8[0] != 0) && (param_3 <= iVar1)) {
      *(int *)(param_1 + *param_2 * 4) = local_b8[0];
      iVar3 = *param_2;
      *param_2 = iVar3 + 1;
      if (local_10 <= iVar3 + 1) break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
  return 1;
}

