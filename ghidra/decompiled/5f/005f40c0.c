
void __fastcall FmodSound_FadeE04AndClearField18(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FmodSound_FadeE04IfUnpackOk();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

