
undefined4 __fastcall
psapi_dll(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  LONG LVar1;
  HMODULE pHVar2;
  HANDLE hHandle;
  undefined4 uVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  DWORD local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  DWORD local_8;
  
  local_8 = 0;
  LVar1 = InterlockedIncrement((LONG *)&DAT_00c5a430);
  uVar3 = 0;
  if (LVar1 == 1) {
    local_18 = GetCurrentThreadId();
    local_10 = param_3;
    local_c = param_4;
    local_1c = param_2;
    pHVar2 = GetModuleHandleA(s_psapi_dll_008677f8);
    if (pHVar2 == (HMODULE)0x0) {
      LoadLibraryA(s_psapi_dll_008677f8);
    }
    hHandle = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,CrashReport_CallProcessCallback,local_20,0,&local_8);
    if (hHandle != (HANDLE)0x0) {
      WaitForSingleObject(hHandle,0xffffffff);
      CloseHandle(hHandle);
      uVar3 = local_14;
    }
  }
  InterlockedDecrement((LONG *)&DAT_00c5a430);
  return uVar3;
}

