
undefined4 * __thiscall
OsNet_LOOPCONN_InitCritTickAndAddr(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *puVar3;
  
  param_1[1] = param_3;
  *param_1 = &PTR_FUN_0080236c;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 4) = 4;
  param_1[5] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = param_4;
  param_1[0x10] = param_5;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  param_1[0x18] = param_2;
  *param_1 = &PTR_FUN_00802344;
  DVar1 = GetTickCount();
  param_1[0x17] = DVar1;
  puVar3 = param_1 + 6;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_6;
    param_6 = param_6 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

