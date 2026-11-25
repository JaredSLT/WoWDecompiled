
void __fastcall SErr_FatalShowAndExit(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  SErr_InitOnceAndEnter();
  DVar2 = GetCurrentThreadId();
  uVar1 = DAT_00c53d10;
  uVar3 = 0;
  if (DAT_00c53d14 == DVar2) {
    DAT_00c53d0c = 0;
    DAT_00c53d10 = 0;
    DAT_00c53d14 = 0;
    uVar3 = uVar1;
  }
  Import_LeaveCriticalSection_2();
  SErr_FormatShowCrashDialog(uVar3,param_2,param_3,0,1);
  Import_ExitProcess();
  return;
}

