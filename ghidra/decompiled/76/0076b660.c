
void __thiscall CSimpleFrame_RunOnSizeChanged(int param_1,float param_2,float param_3)

{
  if (*(int *)(param_1 + 0x120) != 0) {
    thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x120,&DAT_00878830,(double)param_2,(double)param_3);
  }
  return;
}

