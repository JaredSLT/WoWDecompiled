
undefined4 XML_big2_sameName(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char *extraout_ECX;
  char *pcVar3;
  char extraout_DL;
  char cVar4;
  char *pcVar5;
  
LAB_007f7f90:
  if (*param_2 == '\0') {
    uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
    cVar4 = '\0';
  }
  else {
    uVar2 = XML_unicode_byte_type(*param_2,param_2[1]);
    param_2 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  switch(uVar2) {
  case 5:
    goto switchD_007f7fbf_caseD_5;
  case 6:
    goto switchD_007f7fbf_caseD_6;
  case 7:
    goto switchD_007f7fbf_caseD_7;
  default:
    if (*param_3 == '\0') {
      uVar2 = (uint)*(byte *)((byte)param_3[1] + 0x4c + param_1);
    }
    else {
      uVar2 = XML_unicode_byte_type(*param_3,param_3[1]);
    }
    switch(uVar2) {
    case 5:
    case 6:
    case 7:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1d:
      goto switchD_007f8039_caseD_5;
    default:
      return 1;
    }
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1d:
    break;
  }
  pcVar3 = param_2 + 1;
  pcVar5 = param_3 + 1;
  if (*param_3 != cVar4) {
    return 0;
  }
  param_2 = param_2 + 2;
  param_3 = param_3 + 2;
  if (*pcVar5 != *pcVar3) {
    return 0;
  }
  goto LAB_007f7f90;
switchD_007f7fbf_caseD_7:
  cVar1 = *param_3;
  param_3 = param_3 + 1;
  param_2 = param_2 + 1;
  if (cVar4 != cVar1) {
    return 0;
  }
switchD_007f7fbf_caseD_6:
  cVar4 = *param_3;
  cVar1 = *param_2;
  param_3 = param_3 + 1;
  param_2 = param_2 + 1;
  if (cVar1 == cVar4) {
switchD_007f7fbf_caseD_5:
    pcVar5 = param_3 + 1;
    pcVar3 = param_2 + 1;
    if (*param_2 == *param_3) {
      param_3 = param_3 + 2;
      param_2 = param_2 + 2;
      if (*pcVar3 == *pcVar5) goto LAB_007f7f90;
    }
  }
switchD_007f8039_caseD_5:
  return 0;
}

