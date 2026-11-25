
void FrameScript_PushObjectCallFormatted(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00ceeac0;
  DAT_00ceeac4 = DAT_00ceeac4 + 1;
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = param_2[1];
  }
  FrameScript_CallHandlerFormatted(*param_2,param_1,param_3,param_4);
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = uVar1;
  }
  DAT_00ceeac4 = DAT_00ceeac4 + -1;
  if (DAT_00ceeac4 < 1) {
    DAT_00ceeac4 = 0;
  }
  return;
}

