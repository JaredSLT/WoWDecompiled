
undefined4 __fastcall
switchD_007f4eec::switchdataD_007f4f8c
          (char *param_1,char param_2,int param_3,char *param_4,char *param_5,undefined4 *param_6)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *pcVar7;
  char *extraout_ECX_01;
  int iVar8;
  char *unaff_EBX;
  char *pcVar9;
  char *pcVar10;
  undefined8 uVar11;
  longlong lVar12;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  cVar1 = (char)in_EAX + '\x04';
  *param_1 = *param_1 + cVar1;
  cVar1 = cVar1 + *unaff_EBX;
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  pcVar2[-0x6f6f6f70] = pcVar2[-0x6f6f6f70] + param_2;
  if (param_4 == param_5) {
    return 0xfffffffc;
  }
  uVar3 = (int)param_5 - (int)param_4;
  if ((uVar3 & 1) != 0) {
    uVar3 = uVar3 & 0xfffffffe;
    if (uVar3 == 0) {
      return 0xffffffff;
    }
    param_5 = param_4 + uVar3;
  }
  if (*param_4 == '\0') {
    uVar11 = CONCAT44(param_5,(uint)*(byte *)((byte)param_4[1] + 0x4c + param_3));
  }
  else {
    uVar11 = XML_unicode_byte_type(CONCAT31((int3)(uVar3 >> 8),*param_4),param_4[1]);
    param_4 = extraout_ECX;
  }
  pcVar2 = (char *)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  switch(iVar5) {
  case 0:
  case 1:
  case 8:
    *param_6 = param_4;
    return 0;
  case 2:
    uVar4 = XML_big2_contentTok(param_3,param_4 + 2,pcVar2,param_6);
    return uVar4;
  case 3:
    uVar4 = XML_big2_nameTok(param_3,param_4 + 2,pcVar2,param_6);
    return uVar4;
  case 4:
    pcVar7 = param_4 + 2;
    if (pcVar7 == pcVar2) {
      return 0xfffffffb;
    }
    if ((*pcVar7 == '\0') && (param_4[3] == ']')) {
      pcVar7 = param_4 + 4;
      if (pcVar7 == pcVar2) {
        return 0xfffffffb;
      }
      if ((*pcVar7 == '\0') && (param_4[5] == '>')) {
        *param_6 = pcVar7;
        return 0;
      }
      pcVar7 = param_4 + 2;
    }
    break;
  case 5:
    iVar5 = (int)pcVar2 - (int)param_4;
    if (iVar5 < 2) {
      return 0xfffffffe;
    }
  default:
    pcVar7 = param_4 + 2;
    break;
  case 6:
    iVar5 = (int)pcVar2 - (int)param_4;
    if (iVar5 < 3) {
      return 0xfffffffe;
    }
    pcVar7 = param_4 + 3;
    break;
  case 7:
    iVar5 = (int)pcVar2 - (int)param_4;
    if (iVar5 < 4) {
      return 0xfffffffe;
    }
    pcVar7 = param_4 + 4;
    break;
  case 9:
    pcVar7 = param_4 + 2;
    if (pcVar7 == pcVar2) {
      return 0xfffffffd;
    }
    if (*pcVar7 == '\0') {
      uVar3 = (uint)*(byte *)((byte)param_4[3] + 0x4c + param_3);
    }
    else {
      uVar3 = XML_unicode_byte_type(*pcVar7,param_4[3]);
      pcVar7 = extraout_ECX_00;
    }
    if (uVar3 == 10) {
      pcVar7 = pcVar7 + 2;
    }
    *param_6 = pcVar7;
    return 7;
  case 10:
    *param_6 = param_4 + 2;
    return 7;
  }
  if (pcVar7 != pcVar2) {
    pcVar10 = pcVar7 + 4;
    pcVar9 = pcVar7 + 2;
    iVar8 = (int)pcVar2 - (int)pcVar7;
    do {
      if (*pcVar7 == '\0') {
        lVar12 = CONCAT44(iVar8,(uint)*(byte *)((byte)pcVar7[1] + 0x4c + param_3));
      }
      else {
        lVar12 = XML_unicode_byte_type(CONCAT31((int3)((uint)iVar5 >> 8),*pcVar7),pcVar7[1]);
        pcVar7 = extraout_ECX_01;
      }
      iVar8 = (int)((ulonglong)lVar12 >> 0x20);
      iVar5 = 0;
      iVar6 = (int)lVar12;
      switch((int)lVar12) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 8:
      case 9:
      case 10:
switchD_007f5176_caseD_0:
        *param_6 = pcVar7;
        return 6;
      case 4:
        if (pcVar9 == param_5) goto switchD_007f5176_caseD_0;
        iVar6 = iVar5;
        if ((*pcVar9 == '\0') && (pcVar7[3] == ']')) {
          if (pcVar10 == param_5) goto switchD_007f5176_caseD_0;
          if ((*pcVar10 == '\0') && (pcVar7[5] == '>')) {
            *param_6 = pcVar7 + 4;
            return 0;
          }
        }
        break;
      case 5:
        iVar6 = iVar5;
        if (lVar12 < 0x200000000) goto switchD_007f5176_caseD_0;
        break;
      case 6:
        if (0x2ffffffff < lVar12) {
          pcVar7 = pcVar7 + 3;
          iVar8 = iVar8 + -3;
          pcVar9 = pcVar9 + 3;
          pcVar10 = pcVar10 + 3;
          goto LAB_007f51e1;
        }
        goto LAB_007f51e9;
      case 7:
        if (lVar12 < 0x400000000) goto switchD_007f5176_caseD_0;
        pcVar7 = pcVar7 + 4;
        iVar8 = iVar8 + -4;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
        goto LAB_007f51e1;
      }
      pcVar9 = pcVar9 + 2;
      iVar8 = iVar8 + -2;
      pcVar7 = pcVar7 + 2;
      pcVar10 = pcVar10 + 2;
      iVar5 = iVar6;
LAB_007f51e1:
    } while (pcVar7 != param_5);
  }
LAB_007f51e9:
  *param_6 = pcVar7;
  return 6;
}

