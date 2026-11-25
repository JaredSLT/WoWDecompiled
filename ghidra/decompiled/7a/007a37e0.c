
void __thiscall CSimpleHyperlinkedFrame_RunClickScript(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x330) != 0) {
    switch(param_4) {
    case 1:
      pcVar1 = s_LeftButton_00878864;
      break;
    case 2:
      pcVar1 = s_MiddleButton_00878854;
      break;
    default:
      pcVar1 = s_UNKNOWN_00838044;
      break;
    case 4:
      pcVar1 = s_RightButton_00878848;
      break;
    case 8:
      pcVar1 = s_Button4_00878840;
      break;
    case 0x10:
      pcVar1 = s_Button5_00878838;
    }
    thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x330,s__s_s_s_008362d8,param_2,param_3,pcVar1);
  }
  return;
}

