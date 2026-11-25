
void __fastcall OsNet_ReleaseAndDelete(LONG *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1);
  if ((LVar1 == 0) && (param_1 != (LONG *)0x0)) {
    OsNet_Destroy_PAX();
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

