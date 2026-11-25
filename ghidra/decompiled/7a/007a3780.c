
void __thiscall FrameScript_PushFmtIfDword320(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 800) != 0) {
    thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 800,&DAT_0082e280,param_2,param_3);
  }
  return;
}

