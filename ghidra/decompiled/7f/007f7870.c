
undefined4 XML_big2_ignoreSectionTok(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  char *pcVar1;
  char *extraout_ECX;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  pcVar1 = param_3 + -(int)param_2;
  iVar5 = 0;
  if (((uint)pcVar1 & 1) != 0) {
    pcVar1 = param_2 + ((uint)pcVar1 & 0xfffffffe);
    param_3 = pcVar1;
  }
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  iVar3 = (int)param_3 - (int)param_2;
  do {
    if (*param_2 == '\0') {
      lVar6 = CONCAT44(iVar3,(uint)*(byte *)((byte)param_2[1] + 0x4c + param_1));
      pcVar2 = param_2;
    }
    else {
      lVar6 = XML_unicode_byte_type(CONCAT31((int3)((uint)pcVar1 >> 8),*param_2),param_2[1]);
      pcVar2 = extraout_ECX;
    }
    iVar4 = (int)((ulonglong)lVar6 >> 0x20);
    pcVar1 = (char *)lVar6;
    param_2 = pcVar2;
    iVar3 = iVar4;
    switch(pcVar1) {
    case (char *)0x0:
    case (char *)0x1:
    case (char *)0x8:
      *param_4 = pcVar2;
      return 0;
    case (char *)0x2:
      param_2 = pcVar2 + 2;
      iVar3 = iVar4 + -2;
      if (param_2 == param_3) {
        return 0xffffffff;
      }
      if ((*param_2 == '\0') && (pcVar2[3] == '!')) {
        param_2 = pcVar2 + 4;
        iVar3 = iVar4 + -4;
        if (param_2 == param_3) {
          return 0xffffffff;
        }
        if ((*param_2 == '\0') && (pcVar2[5] == '[')) {
          iVar5 = iVar5 + 1;
          goto switchD_007f78c8_caseD_3;
        }
      }
      break;
    case (char *)0x4:
      param_2 = pcVar2 + 2;
      iVar3 = iVar4 + -2;
      if (param_2 == param_3) {
        return 0xffffffff;
      }
      if ((*param_2 == '\0') && (pcVar2[3] == ']')) {
        param_2 = pcVar2 + 4;
        iVar3 = iVar4 + -4;
        if (param_2 == param_3) {
          return 0xffffffff;
        }
        if ((*param_2 == '\0') && (pcVar2[5] == '>')) {
          param_2 = pcVar2 + 6;
          iVar3 = iVar4 + -6;
          if (iVar5 == 0) {
            *param_4 = param_2;
            return 0x2a;
          }
          iVar5 = iVar5 + -1;
        }
      }
      break;
    case (char *)0x5:
      if (lVar6 < 0x200000000) {
        return 0xfffffffe;
      }
    default:
switchD_007f78c8_caseD_3:
      param_2 = param_2 + 2;
      iVar3 = iVar3 + -2;
      break;
    case (char *)0x6:
      if (lVar6 < 0x300000000) {
        return 0xfffffffe;
      }
      param_2 = pcVar2 + 3;
      iVar3 = iVar4 + -3;
      break;
    case (char *)0x7:
      if (lVar6 < 0x400000000) {
        return 0xfffffffe;
      }
      param_2 = pcVar2 + 4;
      iVar3 = iVar4 + -4;
    }
    if (param_2 == param_3) {
      return 0xffffffff;
    }
  } while( true );
}

