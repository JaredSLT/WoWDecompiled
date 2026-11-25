
undefined4 SErr_ReportException(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_294 [256];
  undefined1 local_194 [256];
  undefined1 local_94 [80];
  undefined1 local_44 [40];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0080e620;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  local_1c = &stack0xfffffd5c;
  piVar1 = (int *)*param_1;
  ExceptionList = &local_14;
  SErr_InitOnceAndEnter();
  if (DAT_00c53bf8 == (int *)0x0) {
    DAT_00c53bf8 = param_1;
  }
  Import_LeaveCriticalSection_2();
  local_44[0] = 0;
  local_94[0] = 0;
  local_194[0] = 0;
  local_8 = 0;
  ntdll_dll(0x28);
  SStr_PrintfVaStack(local_94,0x50,s_0x_08X___s__at__04X__08X_00866248,*piVar1,local_44,
               *(undefined4 *)(param_1[1] + 0xbc),piVar1[3]);
  if ((*piVar1 == -0x3ffffffb) && (piVar1[4] == 2)) {
    uVar3 = 0x100;
    uVar2 = SErr_LoadStringOrTable(0x100);
    SStr_CopyCapped(local_294,uVar2,uVar3);
    uVar2 = SErr_LoadStringOrTable();
    SStr_PrintfVaStack(local_194,0x100,local_294,piVar1[3],piVar1[6],uVar2);
  }
  Error_ShowCrashDialog(0x85100084,local_94,0xfffffffb,local_194,0,1);
  ExceptionList = local_14;
  return 0;
}

