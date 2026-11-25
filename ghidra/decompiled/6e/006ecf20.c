
void __fastcall ClearPtrField124ThenNull(int *param_1)

{
  *(undefined4 *)(*param_1 + 0x124) = 0;
  *param_1 = 0;
  return;
}

