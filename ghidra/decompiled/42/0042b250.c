
void __thiscall OsText_ModulePathUtf8(undefined4 param_1,int param_2)

{
  Crt_chkstk_Probe();
  (*(code *)PTR_FUN_00882498)(param_1,&stack0xffffffe8,param_2 * 6);
  OsText_WideToUtf8StoreNul(param_2);
  return;
}

