
void SErr_SetHeaderTitle(undefined4 param_1)

{
  SErr_InitOnceAndEnter();
  SStr_CopyCapped(&DAT_00c53d48,param_1,0x80);
  Import_LeaveCriticalSection_2();
  return;
}

