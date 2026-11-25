
void __fastcall Import_SetEvent(int param_1)

{
  SetEvent(*(HANDLE *)(param_1 + 0x8c));
  return;
}

