
void __thiscall CSimpleButton_OnMouseDoubleClick(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x328) != 0) {
    if (*(int **)(param_1 + 0x314) != (int *)0x0) {
      local_10 = *(undefined4 *)(param_1 + 0x318);
      local_14 = 0;
      local_18 = &PTR_FUN_0081c8a0;
      local_8 = param_2;
      local_c = param_1;
      (**(code **)(**(int **)(param_1 + 0x314) + 0x10))(&local_18);
    }
    if (*(int *)(param_1 + 0x4d4) != 0) {
      switch(param_2) {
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
      thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x4d4,&DAT_0082e280,pcVar1);
    }
  }
  return;
}

