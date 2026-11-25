
void __fastcall
SErr_FormatShowCrashDialog(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_804 [2047];
  undefined1 local_5;
  
  Crt_vsnprintf(local_804,0x7ff,param_4,param_5);
  local_5 = 0;
  Error_ShowCrashDialog(param_1,param_2,param_3,local_804,param_6,param_7);
  return;
}

