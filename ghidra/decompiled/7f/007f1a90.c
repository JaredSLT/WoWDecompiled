
undefined4 XML_little2_ScanCdataUntilDelim(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined3 uVar5;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar6;
  byte *extraout_ECX_01;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  longlong lVar12;
  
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
  if (param_2[1] == 0) {
    uVar11 = CONCAT44(param_3,(uint)*(byte *)(*param_2 + 0x4c + param_1));
  }
  else {
    uVar11 = XML_unicode_byte_type(CONCAT31((int3)(uVar1 >> 8),param_2[1]),*param_2);
    param_2 = extraout_ECX;
  }
  pbVar7 = (byte *)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  uVar5 = (undefined3)((ulonglong)uVar11 >> 8);
  switch(iVar3) {
  case 0:
  case 1:
  case 8:
    *param_4 = param_2;
    return 0;
  case 2:
    uVar2 = XML_little2_contentTok(param_1,param_2 + 2,pbVar7,param_4);
    return uVar2;
  case 3:
    uVar2 = XML_little2_nameTok(param_1,param_2 + 2,pbVar7,param_4);
    return uVar2;
  case 4:
    pbVar6 = param_2 + 2;
    if (pbVar6 == pbVar7) {
      return 0xfffffffb;
    }
    iVar3 = CONCAT31(uVar5,param_2[3]);
    if ((param_2[3] == 0) && (*pbVar6 == 0x5d)) {
      pbVar6 = param_2 + 4;
      if (pbVar6 == pbVar7) {
        return 0xfffffffb;
      }
      iVar3 = CONCAT31(uVar5,param_2[5]);
      if ((param_2[5] == 0) && (*pbVar6 == 0x3e)) {
        *param_4 = pbVar6;
        return 0;
      }
      pbVar6 = param_2 + 2;
    }
    break;
  case 5:
    iVar3 = (int)pbVar7 - (int)param_2;
    if (iVar3 < 2) {
      return 0xfffffffe;
    }
  default:
    pbVar6 = param_2 + 2;
    break;
  case 6:
    iVar3 = (int)pbVar7 - (int)param_2;
    if (iVar3 < 3) {
      return 0xfffffffe;
    }
    pbVar6 = param_2 + 3;
    break;
  case 7:
    iVar3 = (int)pbVar7 - (int)param_2;
    if (iVar3 < 4) {
      return 0xfffffffe;
    }
    pbVar6 = param_2 + 4;
    break;
  case 9:
    pbVar6 = param_2 + 2;
    if (pbVar6 == pbVar7) {
      return 0xfffffffd;
    }
    if (param_2[3] == 0) {
      uVar1 = (uint)*(byte *)(*pbVar6 + 0x4c + param_1);
    }
    else {
      uVar1 = XML_unicode_byte_type(CONCAT31(uVar5,param_2[3]),*pbVar6);
      pbVar6 = extraout_ECX_00;
    }
    if (uVar1 == 10) {
      pbVar6 = pbVar6 + 2;
    }
    *param_4 = pbVar6;
    return 7;
  case 10:
    *param_4 = param_2 + 2;
    return 7;
  }
  if (pbVar6 != pbVar7) {
    pbVar10 = pbVar6 + 4;
    pbVar9 = pbVar6 + 2;
    iVar8 = (int)pbVar7 - (int)pbVar6;
    do {
      if (pbVar6[1] == 0) {
        lVar12 = CONCAT44(iVar8,(uint)*(byte *)(*pbVar6 + 0x4c + param_1));
      }
      else {
        lVar12 = XML_unicode_byte_type(CONCAT31((int3)((uint)iVar3 >> 8),pbVar6[1]),*pbVar6);
        pbVar6 = extraout_ECX_01;
      }
      iVar8 = (int)((ulonglong)lVar12 >> 0x20);
      iVar3 = 0;
      iVar4 = (int)lVar12;
      switch((int)lVar12) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 8:
      case 9:
      case 10:
switchD_007f1c6e_caseD_0:
        *param_4 = pbVar6;
        return 6;
      case 4:
        if (pbVar9 == param_3) goto switchD_007f1c6e_caseD_0;
        iVar4 = 0;
        if ((pbVar6[3] == 0) && (*pbVar9 == 0x5d)) {
          if (pbVar10 == param_3) goto switchD_007f1c6e_caseD_0;
          iVar4 = 0;
          if ((pbVar6[5] == 0) && (*pbVar10 == 0x3e)) {
            *param_4 = pbVar6 + 4;
            return 0;
          }
        }
        break;
      case 5:
        iVar4 = iVar3;
        if (lVar12 < 0x200000000) goto switchD_007f1c6e_caseD_0;
        break;
      case 6:
        if (0x2ffffffff < lVar12) {
          pbVar6 = pbVar6 + 3;
          iVar8 = iVar8 + -3;
          pbVar9 = pbVar9 + 3;
          pbVar10 = pbVar10 + 3;
          goto LAB_007f1cdb;
        }
        goto LAB_007f1ce3;
      case 7:
        if (lVar12 < 0x400000000) goto switchD_007f1c6e_caseD_0;
        pbVar6 = pbVar6 + 4;
        iVar8 = iVar8 + -4;
        pbVar9 = pbVar9 + 4;
        pbVar10 = pbVar10 + 4;
        goto LAB_007f1cdb;
      }
      pbVar9 = pbVar9 + 2;
      iVar8 = iVar8 + -2;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
      iVar3 = iVar4;
LAB_007f1cdb:
    } while (pbVar6 != param_3);
  }
LAB_007f1ce3:
  *param_4 = pbVar6;
  return 6;
}

