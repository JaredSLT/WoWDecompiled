
undefined4 XML_big2_cdataSectionTok(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  uint uVar1;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *pcVar2;
  char *extraout_ECX_01;
  int iVar3;
  longlong lVar4;
  
  if (param_2 == param_3) {
    return 0xfffffffc;
  }
  uVar1 = (int)param_3 - (int)param_2;
  if ((uVar1 & 1) != 0) {
    uVar1 = uVar1 & 0xfffffffe;
    if (uVar1 == 0) {
      return 0xffffffff;
    }
    param_3 = param_2 + uVar1;
  }
  if (*param_2 == '\0') {
    uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
  }
  else {
    uVar1 = XML_unicode_byte_type(CONCAT31((int3)(uVar1 >> 8),*param_2),param_2[1]);
    param_2 = extraout_ECX;
  }
  switch(uVar1) {
  case 0:
  case 1:
  case 8:
    *param_4 = param_2;
    return 0;
  case 4:
    pcVar2 = param_2 + 2;
    if (pcVar2 == param_3) {
      return 0xffffffff;
    }
    if ((*pcVar2 == '\0') && (param_2[3] == ']')) {
      if (param_2 + 4 == param_3) {
        return 0xffffffff;
      }
      if ((param_2[4] == '\0') && (param_2[5] == '>')) {
        *param_4 = param_2 + 6;
        return 0x28;
      }
      pcVar2 = param_2 + 2;
    }
    break;
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
  default:
    pcVar2 = param_2 + 2;
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    pcVar2 = param_2 + 3;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    pcVar2 = param_2 + 4;
    break;
  case 9:
    pcVar2 = param_2 + 2;
    if (pcVar2 == param_3) {
      return 0xffffffff;
    }
    if (*pcVar2 == '\0') {
      uVar1 = (uint)*(byte *)((byte)param_2[3] + 0x4c + param_1);
    }
    else {
      uVar1 = XML_unicode_byte_type(*pcVar2,param_2[3]);
      pcVar2 = extraout_ECX_00;
    }
    if (uVar1 == 10) {
      pcVar2 = pcVar2 + 2;
    }
    *param_4 = pcVar2;
    return 7;
  case 10:
    *param_4 = param_2 + 2;
    return 7;
  }
  if (pcVar2 != param_3) {
    iVar3 = (int)param_3 - (int)pcVar2;
    do {
      if (*pcVar2 == '\0') {
        lVar4 = CONCAT44(iVar3,(uint)*(byte *)((byte)pcVar2[1] + 0x4c + param_1));
      }
      else {
        lVar4 = XML_unicode_byte_type(*pcVar2,pcVar2[1]);
        pcVar2 = extraout_ECX_01;
      }
      iVar3 = (int)((ulonglong)lVar4 >> 0x20);
      switch((int)lVar4) {
      case 0:
      case 1:
      case 4:
      case 8:
      case 9:
      case 10:
switchD_007f4eec_caseD_0:
        *param_4 = pcVar2;
        return 6;
      default:
        goto switchD_007f4eec_caseD_2;
      case 5:
        if (lVar4 < 0x200000000) goto LAB_007f4f3a;
switchD_007f4eec_caseD_2:
        pcVar2 = pcVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6:
        if (lVar4 < 0x300000000) goto switchD_007f4eec_caseD_0;
        pcVar2 = pcVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7:
        if (lVar4 < 0x400000000) goto LAB_007f4f3a;
        pcVar2 = pcVar2 + 4;
        iVar3 = iVar3 + -4;
      }
      if (pcVar2 == param_3) {
        *param_4 = pcVar2;
        return 6;
      }
    } while( true );
  }
LAB_007f4f3a:
  *param_4 = pcVar2;
  return 6;
}

