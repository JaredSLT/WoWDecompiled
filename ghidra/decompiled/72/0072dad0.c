
void __thiscall SetField0x70OnceWhen0x84Clear(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x84) == 0) {
    *(undefined4 *)(param_1 + 0x70) = param_2;
    *(undefined4 *)(param_1 + 0x84) = 1;
  }
  return;
}

