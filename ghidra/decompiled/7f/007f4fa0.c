
undefined4 XML_big2_ScanContentNameOrNl7(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *pcVar5;
  char *extraout_ECX_01;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  longlong lVar11;
  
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
    uVar10 = CONCAT44(param_3,(uint)*(byte *)((byte)param_2[1] + 0x4c + param_1));
  }
  else {
    uVar10 = XML_unicode_byte_type(CONCAT31((int3)(uVar1 >> 8),*param_2),param_2[1]);
    param_2 = extraout_ECX;
  }
  pcVar6 = (char *)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  switch(iVar3) {
  case 0:
  case 1:
  case 8:
    *param_4 = param_2;
    return 0;
  case 2:
    uVar2 = XML_big2_contentTok(param_1,param_2 + 2,pcVar6,param_4);
    return uVar2;
  case 3:
    uVar2 = XML_big2_nameTok(param_1,param_2 + 2,pcVar6,param_4);
    return uVar2;
  case 4:
    pcVar5 = param_2 + 2;
    if (pcVar5 == pcVar6) {
      return 0xfffffffb;
    }
    if ((*pcVar5 == '\0') && (param_2[3] == ']')) {
      pcVar5 = param_2 + 4;
      if (pcVar5 == pcVar6) {
        return 0xfffffffb;
      }
      if ((*pcVar5 == '\0') && (param_2[5] == '>')) {
        *param_4 = pcVar5;
        return 0;
      }
      pcVar5 = param_2 + 2;
    }
    break;
  case 5:
    iVar3 = (int)pcVar6 - (int)param_2;
    if (iVar3 < 2) {
      return 0xfffffffe;
    }
  default:
    pcVar5 = param_2 + 2;
    break;
  case 6:
    iVar3 = (int)pcVar6 - (int)param_2;
    if (iVar3 < 3) {
      return 0xfffffffe;
    }
    pcVar5 = param_2 + 3;
    break;
  case 7:
    iVar3 = (int)pcVar6 - (int)param_2;
    if (iVar3 < 4) {
      return 0xfffffffe;
    }
    pcVar5 = param_2 + 4;
    break;
  case 9:
    pcVar5 = param_2 + 2;
    if (pcVar5 == pcVar6) {
      return 0xfffffffd;
    }
    if (*pcVar5 == '\0') {
      uVar1 = (uint)*(byte *)((byte)param_2[3] + 0x4c + param_1);
    }
    else {
      uVar1 = XML_unicode_byte_type(*pcVar5,param_2[3]);
      pcVar5 = extraout_ECX_00;
    }
    if (uVar1 == 10) {
      pcVar5 = pcVar5 + 2;
    }
    *param_4 = pcVar5;
    return 7;
  case 10:
    *param_4 = param_2 + 2;
    return 7;
  }
  if (pcVar5 != pcVar6) {
    pcVar9 = pcVar5 + 4;
    pcVar8 = pcVar5 + 2;
    iVar7 = (int)pcVar6 - (int)pcVar5;
    do {
      if (*pcVar5 == '\0') {
        lVar11 = CONCAT44(iVar7,(uint)*(byte *)((byte)pcVar5[1] + 0x4c + param_1));
      }
      else {
        lVar11 = XML_unicode_byte_type(CONCAT31((int3)((uint)iVar3 >> 8),*pcVar5),pcVar5[1]);
        pcVar5 = extraout_ECX_01;
      }
      iVar7 = (int)((ulonglong)lVar11 >> 0x20);
      iVar3 = 0;
      iVar4 = (int)lVar11;
      switch((int)lVar11) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 8:
      case 9:
      case 10:
switchD_007f5176_caseD_0:
        *param_4 = pcVar5;
        return 6;
      case 4:
        if (pcVar8 == param_3) goto switchD_007f5176_caseD_0;
        iVar4 = iVar3;
        if ((*pcVar8 == '\0') && (pcVar5[3] == ']')) {
          if (pcVar9 == param_3) goto switchD_007f5176_caseD_0;
          if ((*pcVar9 == '\0') && (pcVar5[5] == '>')) {
            *param_4 = pcVar5 + 4;
            return 0;
          }
        }
        break;
      case 5:
        iVar4 = iVar3;
        if (lVar11 < 0x200000000) goto switchD_007f5176_caseD_0;
        break;
      case 6:
        if (0x2ffffffff < lVar11) {
          pcVar5 = pcVar5 + 3;
          iVar7 = iVar7 + -3;
          pcVar8 = pcVar8 + 3;
          pcVar9 = pcVar9 + 3;
          goto LAB_007f51e1;
        }
        goto LAB_007f51e9;
      case 7:
        if (lVar11 < 0x400000000) goto switchD_007f5176_caseD_0;
        pcVar5 = pcVar5 + 4;
        iVar7 = iVar7 + -4;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
        goto LAB_007f51e1;
      }
      pcVar8 = pcVar8 + 2;
      iVar7 = iVar7 + -2;
      pcVar5 = pcVar5 + 2;
      pcVar9 = pcVar9 + 2;
      iVar3 = iVar4;
LAB_007f51e1:
    } while (pcVar5 != param_3);
  }
LAB_007f51e9:
  *param_4 = pcVar5;
  return 6;
}

