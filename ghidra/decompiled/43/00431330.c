
void __fastcall SendMessageA_0x401_ViaObj8(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SendMessageA(*(HWND *)(*(int *)(param_1 + 8) + 4),0x401,(int)*(short *)(param_1 + 0xc),0);
  }
  return;
}

