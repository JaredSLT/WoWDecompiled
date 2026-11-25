
void FrameScript_PushObjectCallHandler(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00ceeac0;
  DAT_00ceeac4 = DAT_00ceeac4 + 1;
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = *(undefined4 *)(param_1 + 4);
  }
  FrameScript_CallHandler();
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = uVar1;
  }
  DAT_00ceeac4 = DAT_00ceeac4 + -1;
  if (DAT_00ceeac4 < 1) {
    DAT_00ceeac4 = 0;
  }
  return;
}

