
bool SErr_CopyGlobal_c53dd0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  
  SErr_InitOnceAndEnter();
  bVar1 = DAT_00c53dd0 != '\0';
  if (bVar1) {
    SStr_CopyCapped(param_1,&DAT_00c53dd0,param_2);
  }
  Import_LeaveCriticalSection_2();
  return bVar1;
}

