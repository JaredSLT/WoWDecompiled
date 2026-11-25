
void __fastcall WowError_exe(undefined4 param_1)

{
  undefined1 local_20c [520];
  
  SStr_PrintfVaStack(local_20c,0x208,s__s__s_0082ef08,s_WowError_exe_0082ef10,param_1);
  CreateProcessW_Utf8_WaitIdle10000(0,0);
  return;
}

