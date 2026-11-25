
void __fastcall ConsoleVar_SetArgThenCopyRealm(undefined4 param_1)

{
  ConsoleVar_Set(param_1,1,0,0,1);
  ClientServices_CopyMatchingRealm();
  return;
}

