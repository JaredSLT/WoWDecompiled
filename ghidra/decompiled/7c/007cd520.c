
void __fastcall InvokeAndClear_FnAt18(int param_1)

{
  if ((param_1 != 0) && (*(code **)(param_1 + 0x18) != (code *)0x0)) {
    (**(code **)(param_1 + 0x18))();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

