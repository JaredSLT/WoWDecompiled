
undefined4 __thiscall FrameScript_PushSigned2cIfD4And160(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0x160) != 0)) {
    thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x160,&DAT_00835154,
                 (uint)(-1 < *(int *)(param_2 + 0x2c)) * 2 + -1);
    return 1;
  }
  return 0;
}

