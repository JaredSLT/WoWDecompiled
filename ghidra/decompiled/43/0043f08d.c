
void __fastcall OsNet_Release14_Vfunc10OnZero(int *param_1)

{
  LONG LVar1;
  
  if (param_1 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  LVar1 = InterlockedDecrement(param_1 + 5);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x10))(1);
  }
  return;
}

