
void __fastcall OsText_PathAfterModuleHandle(undefined4 param_1,undefined4 param_2)

{
  Import_GetModuleHandleA(param_2);
  OsText_ModulePathUtf8(param_2);
  return;
}

