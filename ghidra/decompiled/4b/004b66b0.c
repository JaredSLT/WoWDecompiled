
undefined4 __fastcall KeyBinding_FormatKeyName(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (1 < *(uint *)(param_1 + 0x18)) {
    return 0;
  }
  iVar1 = KeyBinding_AppendModifiers(&param_3);
  if (iVar1 == 0) {
    return 0;
  }
  if ((0x20 < iVar2) && (iVar2 < 0x100)) {
    KeyBinding_WriteUtf8Codepoint();
    pcVar3 = &DAT_00b71268;
    goto LAB_004b68fb;
  }
  if (0x205 < iVar2) {
    if (iVar2 < 0x30c) {
      if (0x2ff < iVar2) {
        SStr_PrintfVaStack(&DAT_00b71268,8,&DAT_00846e70,iVar2 + -0x2ff);
        pcVar3 = &DAT_00b71268;
        goto LAB_004b68fb;
      }
      switch(iVar2) {
      case 0x206:
        pcVar3 = s_RIGHT_00842250;
        break;
      case 0x207:
        pcVar3 = &DAT_00842248;
        break;
      case 0x208:
        pcVar3 = s_INSERT_00842240;
        break;
      case 0x209:
        pcVar3 = s_DELETE_00842238;
        break;
      case 0x20a:
        pcVar3 = &DAT_00842230;
        break;
      case 0x20b:
        pcVar3 = &DAT_0084222c;
        break;
      case 0x20c:
        pcVar3 = s_PAGEUP_00842224;
        break;
      case 0x20d:
        pcVar3 = s_PAGEDOWN_00842218;
        break;
      case 0x20e:
        pcVar3 = s_CAPSLOCK_00846d90;
        break;
      case 0x20f:
        pcVar3 = s_NUMLOCK_00842210;
        break;
      default:
        goto switchD_004b678e_default;
      case 0x212:
        pcVar3 = s_PRINTSCREEN_00842204;
      }
      goto LAB_004b68fb;
    }
    if (iVar2 == 0x30c) {
      pcVar3 = s_NUMPADEQUALS_00846d80;
      goto LAB_004b68fb;
    }
    if (iVar2 == 0x30d) {
      pcVar3 = &DAT_00846e6c;
      goto LAB_004b68fb;
    }
    goto switchD_004b678e_default;
  }
  if (iVar2 == 0x205) {
    pcVar3 = &DAT_00842258;
    goto LAB_004b68fb;
  }
  if (0x10c < iVar2) {
    switch(iVar2) {
    case 0x10d:
      pcVar3 = s_NUMPADDIVIDE_00846dac;
      break;
    case 0x10e:
      pcVar3 = s_NUMPADDECIMAL_00846d9c;
      break;
    default:
      goto switchD_004b678e_default;
    case 0x200:
      pcVar3 = s_ESCAPE_0084227c;
      break;
    case 0x201:
      pcVar3 = s_ENTER_00842274;
      break;
    case 0x202:
      pcVar3 = s_BACKSPACE_00842268;
      break;
    case 0x203:
      pcVar3 = &DAT_00842264;
      break;
    case 0x204:
      pcVar3 = &DAT_0084225c;
    }
    goto LAB_004b68fb;
  }
  if (iVar2 == 0x10c) {
    pcVar3 = s_NUMPADMULTIPLY_00846dbc;
    goto LAB_004b68fb;
  }
  if (iVar2 < 0x21) {
    if (iVar2 == 0x20) {
      pcVar3 = s_SPACE_00846de4;
      goto LAB_004b68fb;
    }
    if (iVar2 == 0) {
      pcVar3 = s_SHIFT_00846e80;
      goto LAB_004b68fb;
    }
    if (iVar2 == 1) {
      pcVar3 = &DAT_00846e88;
      goto LAB_004b68fb;
    }
    if (iVar2 == 2) {
      pcVar3 = &DAT_00846e90;
      goto LAB_004b68fb;
    }
switchD_004b678e_default:
    pcVar3 = s_UNKNOWN_00838044;
  }
  else {
    switch(iVar2) {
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
      SStr_PrintfVaStack(&DAT_00b71268,8,s_NUMPAD_d_00846e74,iVar2 + -0x100);
      pcVar3 = &DAT_00b71268;
      break;
    case 0x10a:
      pcVar3 = s_NUMPADPLUS_00846dd8;
      break;
    case 0x10b:
      pcVar3 = s_NUMPADMINUS_00846dcc;
      break;
    default:
      goto switchD_004b678e_default;
    }
  }
LAB_004b68fb:
  if ((*pcVar3 != '\0') && (iVar2 = SStr_Len(pcVar3), iVar2 < param_3)) {
    SStr_CopyCapped(param_2,pcVar3,0x7fffffff);
    return param_2;
  }
  return 0;
}

