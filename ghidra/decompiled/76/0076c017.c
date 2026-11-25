
undefined4 __fastcall ClearThis100And104CallVfunc78ElseReturn0(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 in_EAX;
  char *pcVar2;
  int unaff_EBP;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  
  *(undefined2 *)(unaff_EDI + -0x401fff8a) = in_FPUControlWord;
  out(0xbf,in_EAX);
  out(param_2,(char)in_EAX);
  in(param_2);
  iVar1 = *(int *)(unaff_EBP + 8);
  if (((*(uint *)(iVar1 + 0x14) & param_1[0x3f]) != 0) && (param_1[0x40] = 0, param_1[0x41] != 0)) {
    (**(code **)(*param_1 + 0x78))(iVar1);
    if (*(int **)(param_1[0x28] + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1[0x28] + 0x7c) + 0x7c))(iVar1);
    }
    param_1[0x41] = 0;
    return 1;
  }
  if (param_1[0x56] != 0) {
    switch(*(undefined4 *)(iVar1 + 0x14)) {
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
    thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x56,&DAT_0082e280,pcVar2,0x1000076);
  }
  return 0;
}

