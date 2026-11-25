
void __fastcall OsHandleStream_CloseAndBaseVtable(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0080fa54;
  CloseHandle((HANDLE)param_1[3]);
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0080fa70;
  return;
}

