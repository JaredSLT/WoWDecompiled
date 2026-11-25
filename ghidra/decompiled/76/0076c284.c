
void __fastcall switchD_0076c225::switchdataD_0076c284(char *param_1)

{
  char in_AL;
  
  *param_1 = *param_1 + in_AL;
  if (*(int *)(param_1 + 0x170) != 0) {
    FrameScript_PushObjectCallHandler(param_1 + 0x170);
  }
  return;
}

