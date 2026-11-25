
void __fastcall NetClient_Clear1b18AndZero1b04(int param_1)

{
  if (*(int *)(param_1 + 0x1b18) != 0) {
    NetClient_Store1b18Status3dSignal(0);
  }
  *(undefined4 *)(param_1 + 0x1b04) = 0;
  return;
}

