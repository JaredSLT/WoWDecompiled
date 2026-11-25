
void __fastcall OsNet_CloseOutputHandles(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00802514;
  if ((HANDLE)param_1[0x22] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[0x22]);
    param_1[0x22] = 0;
  }
  if ((HANDLE)param_1[0x23] != (HANDLE)0x0) {
    CloseHandle((HANDLE)param_1[0x23]);
    param_1[0x23] = 0;
  }
  OsNet_DestroyOutputInputLists();
  return;
}

