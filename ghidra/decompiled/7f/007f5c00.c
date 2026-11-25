
char * __fastcall
XML_big2_scanPi(undefined4 param_1,undefined4 param_2,int param_3,char *param_4,char *param_5,
            undefined4 *param_6)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  
  pcVar1 = param_5;
  pcVar7 = param_4;
  if (param_4 == param_5) {
    return (char *)0xffffffff;
  }
  uVar4 = CONCAT31((int3)((uint)param_2 >> 8),*param_4);
  if (*param_4 == '\0') {
    uVar3 = (uint)(byte)param_4[1];
    uVar9 = CONCAT44(uVar4,(uint)*(byte *)((byte)param_4[1] + 0x4c + param_3));
  }
  else {
    uVar9 = XML_unicode_byte_type(uVar4,param_4[1]);
    uVar3 = extraout_ECX;
  }
  uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
  switch((int)uVar9) {
  case 5:
    pcVar8 = pcVar7;
    if ((int)pcVar1 - (int)pcVar7 < 2) {
      return (char *)0xfffffffe;
    }
    break;
  case 6:
    if ((int)pcVar1 - (int)pcVar7 < 3) {
      return (char *)0xfffffffe;
    }
  default:
switchD_007f5c54_caseD_8:
    *param_6 = pcVar7;
    return (char *)0x0;
  case 7:
    if ((int)pcVar1 - (int)pcVar7 < 4) {
      return (char *)0xfffffffe;
    }
LAB_007f5dae:
    *param_6 = pcVar7;
    return (char *)0x0;
  case 0x1d:
    uVar5 = uVar6 & 0xff;
    uVar6 = 1 << ((byte)uVar3 & 0x1f);
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[uVar5] * 8) * 4) & uVar6) ==
        0) {
      *param_6 = pcVar7;
      return (char *)0x0;
    }
  case 0x16:
  case 0x18:
    pcVar7 = pcVar7 + 2;
    if (pcVar7 == pcVar1) {
      return (char *)0xffffffff;
    }
    do {
      uVar4 = CONCAT31((int3)(uVar6 >> 8),*pcVar7);
      if (*pcVar7 == '\0') {
        uVar3 = (uint)(byte)pcVar7[1];
        uVar9 = CONCAT44(uVar4,(uint)*(byte *)((byte)pcVar7[1] + 0x4c + param_3));
      }
      else {
        uVar9 = XML_unicode_byte_type(uVar4,pcVar7[1]);
        uVar3 = extraout_ECX_00;
      }
      uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
      pcVar8 = pcVar7;
      switch((int)uVar9) {
      case 5:
        if ((int)pcVar1 - (int)pcVar7 < 2) {
          return (char *)0xfffffffe;
        }
        goto switchD_007f5d11_caseD_8;
      case 6:
        if ((int)pcVar1 - (int)pcVar7 < 3) {
          return (char *)0xfffffffe;
        }
        goto switchD_007f5c54_caseD_8;
      case 7:
        if ((int)pcVar1 - (int)pcVar7 < 4) {
          return (char *)0xfffffffe;
        }
        *param_6 = pcVar7;
        return (char *)0x0;
      default:
        goto switchD_007f5d11_caseD_8;
      case 9:
      case 10:
      case 0x15:
        iVar2 = XML_big2_checkPiTarget(param_3,param_4,pcVar7,&param_4);
        if (iVar2 == 0) goto LAB_007f5dae;
        pcVar8 = pcVar7 + 2;
        if (pcVar8 == pcVar1) {
          return (char *)0xffffffff;
        }
        iVar2 = (int)pcVar1 - (int)pcVar8;
        uVar4 = 0x3e;
        goto LAB_007f5dd0;
      case 0xf:
        iVar2 = XML_big2_checkPiTarget(param_3,param_4,pcVar7,&param_4);
        if (iVar2 == 0) goto switchD_007f5c54_caseD_8;
        pcVar8 = pcVar7 + 2;
        if (pcVar8 == pcVar1) {
          return (char *)0xffffffff;
        }
        if ((*pcVar8 == '\0') && (pcVar7[3] == '>')) {
          *param_6 = pcVar7 + 4;
          return param_4;
        }
        goto switchD_007f5d11_caseD_8;
      case 0x1d:
        uVar5 = uVar6 & 0xff;
        uVar6 = 1 << ((byte)uVar3 & 0x1f);
        if ((*(uint *)(&DAT_00820fb8 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[uVar5] * 8) * 4) & uVar6)
            == 0) goto LAB_007f5dae;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        pcVar7 = pcVar7 + 2;
        if (pcVar7 == pcVar1) {
          return (char *)0xffffffff;
        }
      }
    } while( true );
  }
switchD_007f5d11_caseD_8:
  *param_6 = pcVar8;
  return (char *)0x0;
LAB_007f5dd0:
  if (*pcVar8 == '\0') {
    uVar9 = CONCAT44(uVar4,(uint)*(byte *)((byte)pcVar8[1] + 0x4c + param_3));
  }
  else {
    uVar9 = XML_unicode_byte_type(*pcVar8,pcVar8[1]);
    iVar2 = extraout_ECX_01;
  }
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  switch((int)uVar9) {
  case 0:
  case 1:
  case 8:
    goto switchD_007f5d11_caseD_8;
  case 5:
    if (iVar2 < 2) {
      return (char *)0xfffffffe;
    }
  default:
    pcVar7 = pcVar8 + 2;
    iVar2 = iVar2 + -2;
    break;
  case 6:
    if (iVar2 < 3) {
      return (char *)0xfffffffe;
    }
    pcVar7 = pcVar8 + 3;
    iVar2 = iVar2 + -3;
    break;
  case 7:
    if (iVar2 < 4) {
      return (char *)0xfffffffe;
    }
    pcVar7 = pcVar8 + 4;
    iVar2 = iVar2 + -4;
    break;
  case 0xf:
    pcVar7 = pcVar8 + 2;
    iVar2 = iVar2 + -2;
    if (pcVar7 == pcVar1) {
      return (char *)0xffffffff;
    }
    if ((*pcVar7 == '\0') && (pcVar8[3] == (char)((ulonglong)uVar9 >> 0x20))) {
      *param_6 = pcVar8 + 4;
      return param_4;
    }
  }
  pcVar8 = pcVar7;
  if (pcVar7 == pcVar1) {
    return (char *)0xffffffff;
  }
  goto LAB_007f5dd0;
}

