
void __fastcall CrashReport_SendExeDir(undefined4 param_1)

{
  undefined1 *puVar1;
  CHAR local_108 [260];
  
  local_108[0] = '\0';
  GetModuleFileNameA((HMODULE)0x0,local_108,0x104);
  puVar1 = (undefined1 *)SStr_ChrR_KeepLast();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  (*DAT_00c5a414)(param_1,local_108,1);
  return;
}

