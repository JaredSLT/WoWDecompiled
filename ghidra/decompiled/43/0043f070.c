
int __fastcall OsNet_AddRef14_OrErr57(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  Import_InterlockedIncrement_2();
  return param_1;
}

