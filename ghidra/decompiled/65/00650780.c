
uint __fastcall SFile_LockFindAddRef(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  if (((DAT_00c53fe0 & 1) != 0) || (uVar1 = DAT_00c53fe0, DAT_00c53fe0 == 0)) {
    uVar1 = 0;
  }
  while( true ) {
    uVar2 = 0;
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) goto LAB_006507c2;
    if (uVar1 == param_1) break;
    uVar1 = *(uint *)(uVar1 + 4);
  }
  *(int *)(uVar1 + 0x38) = *(int *)(uVar1 + 0x38) + 1;
  uVar2 = uVar1;
LAB_006507c2:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  if (uVar2 == 0) {
    SErr_SetCachedError(6);
  }
  return uVar2;
}

