
void __fastcall CrashReport_WriteExeLine(code *param_1,undefined4 param_2)

{
  CHAR local_108 [260];
  
  GetModuleFileNameA((HMODULE)0x0,local_108,0x104);
  (*param_1)(param_2,s___10s_s_008672c8,&DAT_008672d0,local_108);
  return;
}

