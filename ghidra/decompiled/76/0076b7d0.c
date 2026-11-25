
undefined4 __thiscall CSimpleFrame_RunOnKeyDown(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  if ((*(int *)(param_1 + 0xd4) == 0) ||
     ((*(int *)(param_1 + 0x188) == 0 && (*(int *)(param_1 + 400) == 0)))) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if ((0x20 < iVar1) && (iVar1 < 0x100)) {
    KeyBinding_WriteUtf8Codepoint();
    pcVar2 = &DAT_00cf0c20;
    goto LAB_0076ba0f;
  }
  if (0x205 < iVar1) {
    if (iVar1 < 0x30c) {
      if (0x2ff < iVar1) {
        SStr_PrintfVaStack(&DAT_00cf0c20,8,&DAT_00846e70,iVar1 + -0x2ff);
        pcVar2 = &DAT_00cf0c20;
        goto LAB_0076ba0f;
      }
      switch(iVar1) {
      case 0x206:
        pcVar2 = s_RIGHT_00842250;
        break;
      case 0x207:
        pcVar2 = &DAT_00842248;
        break;
      case 0x208:
        pcVar2 = s_INSERT_00842240;
        break;
      case 0x209:
        pcVar2 = s_DELETE_00842238;
        break;
      case 0x20a:
        pcVar2 = &DAT_00842230;
        break;
      case 0x20b:
        pcVar2 = &DAT_0084222c;
        break;
      case 0x20c:
        pcVar2 = s_PAGEUP_00842224;
        break;
      case 0x20d:
        pcVar2 = s_PAGEDOWN_00842218;
        break;
      case 0x20e:
        pcVar2 = s_CAPSLOCK_00846d90;
        break;
      case 0x20f:
        pcVar2 = s_NUMLOCK_00842210;
        break;
      default:
        goto switchD_0076b8a2_default;
      case 0x212:
        pcVar2 = s_PRINTSCREEN_00842204;
      }
      goto LAB_0076ba0f;
    }
    if (iVar1 == 0x30c) {
      pcVar2 = s_NUMPADEQUALS_00846d80;
      goto LAB_0076ba0f;
    }
    if (iVar1 == 0x30d) {
      pcVar2 = &DAT_00846e6c;
      goto LAB_0076ba0f;
    }
    goto switchD_0076b8a2_default;
  }
  if (iVar1 == 0x205) {
    pcVar2 = &DAT_00842258;
    goto LAB_0076ba0f;
  }
  if (0x10c < iVar1) {
    switch(iVar1) {
    case 0x10d:
      pcVar2 = s_NUMPADDIVIDE_00846dac;
      break;
    case 0x10e:
      pcVar2 = s_NUMPADDECIMAL_00846d9c;
      break;
    default:
      goto switchD_0076b8a2_default;
    case 0x200:
      pcVar2 = s_ESCAPE_0084227c;
      break;
    case 0x201:
      pcVar2 = s_ENTER_00842274;
      break;
    case 0x202:
      pcVar2 = s_BACKSPACE_00842268;
      break;
    case 0x203:
      pcVar2 = &DAT_00842264;
      break;
    case 0x204:
      pcVar2 = &DAT_0084225c;
    }
    goto LAB_0076ba0f;
  }
  if (iVar1 == 0x10c) {
    pcVar2 = s_NUMPADMULTIPLY_00846dbc;
    goto LAB_0076ba0f;
  }
  if (iVar1 < 0x21) {
    if (iVar1 == 0x20) {
      pcVar2 = s_SPACE_00846de4;
      goto LAB_0076ba0f;
    }
    if (iVar1 == 0) {
      pcVar2 = s_SHIFT_00846e80;
      goto LAB_0076ba0f;
    }
    if (iVar1 == 1) {
      pcVar2 = &DAT_00846e88;
      goto LAB_0076ba0f;
    }
    if (iVar1 == 2) {
      pcVar2 = &DAT_00846e90;
      goto LAB_0076ba0f;
    }
switchD_0076b8a2_default:
    pcVar2 = s_UNKNOWN_00838044;
  }
  else {
    switch(iVar1) {
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x103:
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x107:
    case 0x108:
    case 0x109:
      SStr_PrintfVaStack(&DAT_00cf0c20,8,s_NUMPAD_d_00846e74,iVar1 + -0x100);
      pcVar2 = &DAT_00cf0c20;
      break;
    case 0x10a:
      pcVar2 = s_NUMPADPLUS_00846dd8;
      break;
    case 0x10b:
      pcVar2 = s_NUMPADMINUS_00846dcc;
      break;
    default:
      goto switchD_0076b8a2_default;
    }
  }
LAB_0076ba0f:
  if (*(int *)(param_1 + 0x188) != 0) {
    thunk_FrameScript_PushObjectCallFormatted(param_1,(int *)(param_1 + 0x188),&DAT_0082e280,pcVar2);
  }
  return 1;
}

