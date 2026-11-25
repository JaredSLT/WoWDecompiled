
uint __fastcall SFile_AddRefByHandle(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
  if (((DAT_00c53fec & 1) != 0) || (uVar1 = DAT_00c53fec, DAT_00c53fec == 0)) {
    uVar1 = 0;
  }
  while( true ) {
    uVar2 = 0;
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) goto LAB_00650b42;
    if (uVar1 == param_1) break;
    uVar1 = *(uint *)(uVar1 + 4);
  }
  *(int *)(uVar1 + 0x20) = *(int *)(uVar1 + 0x20) + 1;
  uVar2 = uVar1;
LAB_00650b42:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
  if (uVar2 == 0) {
    SErr_SetCachedError(6);
  }
  return uVar2;
}

