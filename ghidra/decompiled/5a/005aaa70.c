
void __fastcall InvokeAndClearFnPtr1b20(int param_1)

{
  if (*(code **)(param_1 + 0x1b20) != (code *)0x0) {
    (**(code **)(param_1 + 0x1b20))();
    *(undefined4 *)(param_1 + 0x1b20) = 0;
  }
  return;
}

