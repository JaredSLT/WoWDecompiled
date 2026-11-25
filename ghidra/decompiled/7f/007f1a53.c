
undefined4 __thiscall
XML_little2_contentOrNameTok(int *param_1,int param_2,byte *param_3,byte *param_4,undefined4 *param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 in_EAX;
  uint uVar5;
  undefined3 uVar9;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar10;
  byte *extraout_ECX_01;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte in_CF;
  byte in_AF;
  undefined8 uVar15;
  longlong lVar16;
  char cVar3;
  char *pcVar4;
  
  bVar1 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  bVar2 = (byte)in_EAX + bVar1 * -6;
  cVar3 = bVar2 + (0x9f < bVar2 | in_CF | bVar1 * (bVar2 < 6)) * -0x60;
  pcVar4 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar3);
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *param_1 = (int)(pcVar4 + *param_1);
  *param_1 = (int)(pcVar4 + *param_1);
  if (param_3 == param_4) {
    return 0xfffffffc;
  }
  uVar5 = (int)param_4 - (int)param_3;
  if ((uVar5 & 1) != 0) {
    uVar5 = uVar5 & 0xfffffffe;
    if (uVar5 == 0) {
      return 0xffffffff;
    }
    param_4 = param_3 + uVar5;
  }
  if (param_3[1] == 0) {
    uVar15 = CONCAT44(param_4,(uint)*(byte *)(*param_3 + 0x4c + param_2));
  }
  else {
    uVar15 = XML_unicode_byte_type(CONCAT31((int3)(uVar5 >> 8),param_3[1]),*param_3);
    param_3 = extraout_ECX;
  }
  pbVar11 = (byte *)((ulonglong)uVar15 >> 0x20);
  iVar7 = (int)uVar15;
  uVar9 = (undefined3)((ulonglong)uVar15 >> 8);
  switch(iVar7) {
  case 0:
  case 1:
  case 8:
    *param_5 = param_3;
    return 0;
  case 2:
    uVar6 = XML_little2_contentTok(param_2,param_3 + 2,pbVar11,param_5);
    return uVar6;
  case 3:
    uVar6 = XML_little2_nameTok(param_2,param_3 + 2,pbVar11,param_5);
    return uVar6;
  case 4:
    pbVar10 = param_3 + 2;
    if (pbVar10 == pbVar11) {
      return 0xfffffffb;
    }
    iVar7 = CONCAT31(uVar9,param_3[3]);
    if ((param_3[3] == 0) && (*pbVar10 == 0x5d)) {
      pbVar10 = param_3 + 4;
      if (pbVar10 == pbVar11) {
        return 0xfffffffb;
      }
      iVar7 = CONCAT31(uVar9,param_3[5]);
      if ((param_3[5] == 0) && (*pbVar10 == 0x3e)) {
        *param_5 = pbVar10;
        return 0;
      }
      pbVar10 = param_3 + 2;
    }
    break;
  case 5:
    iVar7 = (int)pbVar11 - (int)param_3;
    if (iVar7 < 2) {
      return 0xfffffffe;
    }
  default:
    pbVar10 = param_3 + 2;
    break;
  case 6:
    iVar7 = (int)pbVar11 - (int)param_3;
    if (iVar7 < 3) {
      return 0xfffffffe;
    }
    pbVar10 = param_3 + 3;
    break;
  case 7:
    iVar7 = (int)pbVar11 - (int)param_3;
    if (iVar7 < 4) {
      return 0xfffffffe;
    }
    pbVar10 = param_3 + 4;
    break;
  case 9:
    pbVar10 = param_3 + 2;
    if (pbVar10 == pbVar11) {
      return 0xfffffffd;
    }
    if (param_3[3] == 0) {
      uVar5 = (uint)*(byte *)(*pbVar10 + 0x4c + param_2);
    }
    else {
      uVar5 = XML_unicode_byte_type(CONCAT31(uVar9,param_3[3]),*pbVar10);
      pbVar10 = extraout_ECX_00;
    }
    if (uVar5 == 10) {
      pbVar10 = pbVar10 + 2;
    }
    *param_5 = pbVar10;
    return 7;
  case 10:
    *param_5 = param_3 + 2;
    return 7;
  }
  if (pbVar10 != pbVar11) {
    pbVar14 = pbVar10 + 4;
    pbVar13 = pbVar10 + 2;
    iVar12 = (int)pbVar11 - (int)pbVar10;
    do {
      if (pbVar10[1] == 0) {
        lVar16 = CONCAT44(iVar12,(uint)*(byte *)(*pbVar10 + 0x4c + param_2));
      }
      else {
        lVar16 = XML_unicode_byte_type(CONCAT31((int3)((uint)iVar7 >> 8),pbVar10[1]),*pbVar10);
        pbVar10 = extraout_ECX_01;
      }
      iVar12 = (int)((ulonglong)lVar16 >> 0x20);
      iVar7 = 0;
      iVar8 = (int)lVar16;
      switch((int)lVar16) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 8:
      case 9:
      case 10:
switchD_007f1c6e_caseD_0:
        *param_5 = pbVar10;
        return 6;
      case 4:
        if (pbVar13 == param_4) goto switchD_007f1c6e_caseD_0;
        iVar8 = 0;
        if ((pbVar10[3] == 0) && (*pbVar13 == 0x5d)) {
          if (pbVar14 == param_4) goto switchD_007f1c6e_caseD_0;
          iVar8 = 0;
          if ((pbVar10[5] == 0) && (*pbVar14 == 0x3e)) {
            *param_5 = pbVar10 + 4;
            return 0;
          }
        }
        break;
      case 5:
        iVar8 = iVar7;
        if (lVar16 < 0x200000000) goto switchD_007f1c6e_caseD_0;
        break;
      case 6:
        if (0x2ffffffff < lVar16) {
          pbVar10 = pbVar10 + 3;
          iVar12 = iVar12 + -3;
          pbVar13 = pbVar13 + 3;
          pbVar14 = pbVar14 + 3;
          goto LAB_007f1cdb;
        }
        goto LAB_007f1ce3;
      case 7:
        if (lVar16 < 0x400000000) goto switchD_007f1c6e_caseD_0;
        pbVar10 = pbVar10 + 4;
        iVar12 = iVar12 + -4;
        pbVar13 = pbVar13 + 4;
        pbVar14 = pbVar14 + 4;
        goto LAB_007f1cdb;
      }
      pbVar13 = pbVar13 + 2;
      iVar12 = iVar12 + -2;
      pbVar10 = pbVar10 + 2;
      pbVar14 = pbVar14 + 2;
      iVar7 = iVar8;
LAB_007f1cdb:
    } while (pbVar10 != param_4);
  }
LAB_007f1ce3:
  *param_5 = pbVar10;
  return 6;
}

