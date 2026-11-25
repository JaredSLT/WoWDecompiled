
bool __fastcall CEzLcd_HandleIsSet(int param_1)

{
  return *(int *)(param_1 + 0x7c) != -1;
}

