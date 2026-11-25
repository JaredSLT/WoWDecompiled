
undefined4 __thiscall CSimpleFrame_RunOnMouseDown(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  if ((*(uint *)(param_2 + 0x14) & *(uint *)(param_1 + 0xfc)) != 0) {
    *(undefined4 *)(param_1 + 0x100) = 1;
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_2 + 0x14);
    uVar1 = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)(param_1 + 0x110) = uVar1;
  }
  if (*(int *)(param_1 + 0x150) != 0) {
    switch(*(undefined4 *)(param_2 + 0x14)) {
    case 1:
      pcVar2 = s_LeftButton_00878864;
      break;
    case 2:
      pcVar2 = s_MiddleButton_00878854;
      break;
    default:
      pcVar2 = s_UNKNOWN_00838044;
      break;
    case 4:
      pcVar2 = s_RightButton_00878848;
      break;
    case 8:
      pcVar2 = s_Button4_00878840;
      break;
    case 0x10:
      pcVar2 = s_Button5_00878838;
    }
    thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x150,&DAT_0082e280,pcVar2);
  }
  return 0;
}

