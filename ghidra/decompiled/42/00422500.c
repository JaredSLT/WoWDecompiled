
void RegisterEngineThread(void)

{
  DWORD DVar1;
  undefined1 local_44 [64];
  
  thunk_Import_TlsSetValue();
  DAT_00883f2c = DAT_00883f20;
  DVar1 = GetCurrentThreadId();
  SStr_PrintfVaStack(local_44,0x40,s_Engine__x_00832cdc,DVar1);
  OsCall_RegisterThread();
  return;
}

