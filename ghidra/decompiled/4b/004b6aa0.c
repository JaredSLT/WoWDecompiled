
undefined1 * __fastcall KeyBinding_FormatMouseName(int param_1,undefined1 *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = KeyBinding_AppendModifiers(&param_3);
  if ((iVar2 != 0) && (uVar1 = *(uint *)(param_1 + 8), 0x400500c7 < uVar1)) {
    if (uVar1 < 0x400500ca) {
      switch(*(undefined4 *)(param_1 + 0x14)) {
      case 1:
        SStr_CopyCapped(param_2,s_BUTTON1_00846ec0,param_3);
        return param_2;
      case 2:
        SStr_CopyCapped(param_2,s_BUTTON3_00846eb0,param_3);
        return param_2;
      default:
        *param_2 = 0;
        iVar2 = 4;
        break;
      case 4:
        SStr_CopyCapped(param_2,s_BUTTON2_00846eb8,param_3);
        return param_2;
      case 8:
        SStr_CopyCapped(param_2,s_BUTTON4_00846ea8,param_3);
        return param_2;
      case 0x10:
        SStr_CopyCapped(param_2,s_BUTTON5_00846ea0,param_3);
        return param_2;
      }
      do {
        if (*(int *)(param_1 + 0x14) == 1 << ((char)iVar2 - 1U & 0x1f)) {
          SStr_PrintfVaStack(param_2,param_3,s_BUTTON_d_00846e94,iVar2);
          return param_2;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x20);
      return param_2;
    }
    if (uVar1 == 0x400500cd) {
      if (*(int *)(param_1 + 0x2c) < 0) {
        SStr_CopyCapped(param_2,s_MOUSEWHEELDOWN_00846d70,param_3);
        return param_2;
      }
      SStr_CopyCapped(param_2,s_MOUSEWHEELUP_00846d60,param_3);
      return param_2;
    }
  }
  return (undefined1 *)0x0;
}

