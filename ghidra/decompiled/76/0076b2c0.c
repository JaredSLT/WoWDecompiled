
void __thiscall FrameScript_CallField128FormattedFloat(int param_1,float param_2)

{
  if (*(int *)(param_1 + 0x128) != 0) {
    thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x128,&DAT_00835160,(double)param_2);
  }
  return;
}

