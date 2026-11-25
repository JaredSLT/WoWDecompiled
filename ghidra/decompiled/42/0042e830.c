
void __fastcall OsGui_FormatHotkeyLabel(int param_1,uint param_2,undefined1 *param_3,undefined4 param_4)

{
  char *pcVar1;
  char local_50 [52];
  undefined1 local_1c [20];
  uint local_8;
  
  *param_3 = 0;
  local_1c[0] = 0;
  local_8 = param_2;
  if ((param_2 & 2) != 0) {
    SStr_AppendCapped(local_1c,s_Ctrl__00834608,0x14);
  }
  if ((local_8 & 1) != 0) {
    SStr_AppendCapped(local_1c,s_Shift__00834600,0x14);
  }
  if ((local_8 & 4) != 0) {
    SStr_AppendCapped(local_1c,&DAT_008345f8,0x14);
  }
  local_50[0] = '\0';
  if ((0x20 < param_1) && (param_1 < 0x100)) {
    local_50[0] = (char)param_1;
    local_50[1] = 0;
    goto LAB_0042e9a6;
  }
  if ((0x2ff < param_1) && (param_1 < 0x30c)) {
    SStr_PrintfVaStack(local_50,0x32,&DAT_008345f0,param_1 + -0x2ff);
    goto LAB_0042e9a6;
  }
  if (param_1 < 0x205) {
    if (param_1 == 0x204) {
      pcVar1 = &DAT_008345c4;
    }
    else if (param_1 < 0x202) {
      if (param_1 == 0x201) {
        pcVar1 = s_Enter_008345dc;
      }
      else if (param_1 == 0x20) {
        pcVar1 = s_Space_008345e4;
      }
      else {
        if (param_1 != 0x200) goto switchD_0042e95f_caseD_208;
        pcVar1 = &DAT_008345ec;
      }
    }
    else if (param_1 == 0x202) {
      pcVar1 = s_Backspace_008345cc;
    }
    else {
      if (param_1 != 0x203) goto switchD_0042e95f_caseD_208;
      pcVar1 = (char *)&PTR_FUN_008345d8;
    }
  }
  else {
    switch(param_1) {
    case 0x205:
      pcVar1 = &DAT_008345b8;
      break;
    case 0x206:
      pcVar1 = s_Right_008345a8;
      break;
    case 0x207:
      pcVar1 = &DAT_008345b0;
      break;
    default:
switchD_0042e95f_caseD_208:
      pcVar1 = s_Unknown_0083302c;
      break;
    case 0x209:
      pcVar1 = s_Delete_008345bc;
    }
  }
  SStr_CopyCapped(local_50,pcVar1,0x32);
LAB_0042e9a6:
  if (local_50[0] != '\0') {
    SStr_PrintfVaStack(param_3,param_4,&DAT_0082e424,local_1c,local_50);
  }
  return;
}

