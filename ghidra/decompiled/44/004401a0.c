
undefined4 * __fastcall Ctor_PTR_FUN_00802544_EightCritSecs(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar2 = param_1 + 1;
  puVar1 = param_1 + 2;
  iVar3 = 8;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    *puVar2 = 8;
    *puVar1 = puVar1;
    puVar1[1] = (uint)puVar1 | 1;
    puVar2 = puVar2 + 3;
    puVar1 = puVar1 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
  iVar3 = 8;
  do {
    InitializeCriticalSection(lpCriticalSection);
    lpCriticalSection = lpCriticalSection + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  *param_1 = &PTR_FUN_00802544;
  return param_1;
}

