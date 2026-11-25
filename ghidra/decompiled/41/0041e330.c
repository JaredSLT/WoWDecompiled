
void __fastcall Field8_ReleaseThenSwapVtable(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00801324;
  Field8_ReleaseAndClearIfField1cMatch();
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 8))();
  }
  *param_1 = &PTR_FUN_0080131c;
  return;
}

