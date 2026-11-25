
undefined4 __thiscall CSimpleFrame_RunOnMouseUp(int *param_1,int param_2)

{
  char *pcVar1;
  
  if (((*(uint *)(param_2 + 0x14) & param_1[0x3f]) != 0) && (param_1[0x40] = 0, param_1[0x41] != 0))
  {
    (**(code **)(*param_1 + 0x78))(param_2);
    if (*(int **)(param_1[0x28] + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1[0x28] + 0x7c) + 0x7c))(param_2);
    }
    param_1[0x41] = 0;
    return 1;
  }
  if (param_1[0x56] != 0) {
    switch(*(undefined4 *)(param_2 + 0x14)) {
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
    thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x56,&DAT_0082e280,pcVar1);
  }
  return 0;
}

