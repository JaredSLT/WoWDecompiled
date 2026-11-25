
int __fastcall IncField4c_ReturnOff8(int param_1)

{
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  return param_1 + 8;
}

