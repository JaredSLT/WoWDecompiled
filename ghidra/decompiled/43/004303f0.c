
void __fastcall Import_IsWindowVisible(int param_1)

{
  IsWindowVisible(*(HWND *)(param_1 + 4));
  return;
}

