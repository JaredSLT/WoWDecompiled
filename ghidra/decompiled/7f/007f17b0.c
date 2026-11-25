
undefined4 XML_little2_cdataSectionTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  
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
    uVar1 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
  }
  else {
    uVar1 = XML_unicode_byte_type(CONCAT31((int3)(uVar1 >> 8),param_2[1]),*param_2);
  }
  switch(uVar1) {
  case 0:
  case 1:
  case 8:
    *param_4 = param_2;
    return 0;
  case 4:
    pbVar2 = param_2 + 2;
    if (pbVar2 == param_3) {
      return 0xffffffff;
    }
    if ((param_2[3] == 0) && (*pbVar2 == 0x5d)) {
      if (param_2 + 4 == param_3) {
        return 0xffffffff;
      }
      if ((param_2[5] == 0) && (param_2[4] == 0x3e)) {
        *param_4 = param_2 + 6;
        return 0x28;
      }
      pbVar2 = param_2 + 2;
    }
    break;
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
  default:
    pbVar2 = param_2 + 2;
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    pbVar2 = param_2 + 3;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    pbVar2 = param_2 + 4;
    break;
  case 9:
    pbVar2 = param_2 + 2;
    if (pbVar2 == param_3) {
      return 0xffffffff;
    }
    if (param_2[3] == 0) {
      uVar1 = (uint)*(byte *)(*pbVar2 + 0x4c + param_1);
    }
    else {
      uVar1 = XML_unicode_byte_type(param_2[3],*pbVar2);
    }
    if (uVar1 == 10) {
      pbVar2 = param_2 + 4;
    }
    *param_4 = pbVar2;
    return 7;
  case 10:
    *param_4 = param_2 + 2;
    return 7;
  }
  if (pbVar2 == param_3) {
LAB_007f19b1:
    *param_4 = pbVar2;
    return 6;
  }
  iVar3 = (int)param_3 - (int)pbVar2;
LAB_007f1926:
  if (pbVar2[1] == 0) {
    uVar1 = (uint)*(byte *)(*pbVar2 + 0x4c + param_1);
  }
  else {
    uVar1 = XML_unicode_byte_type(pbVar2[1],*pbVar2);
  }
  switch(uVar1) {
  case 0:
  case 1:
  case 4:
  case 8:
  case 9:
  case 10:
switchD_007f1954_caseD_0:
    *param_4 = pbVar2;
    return 6;
  default:
    goto switchD_007f1954_caseD_2;
  case 5:
    if (iVar3 < 2) goto switchD_007f1954_caseD_0;
    goto switchD_007f1954_caseD_2;
  case 6:
    if (iVar3 < 3) goto LAB_007f19b1;
    pbVar2 = pbVar2 + 3;
    iVar3 = iVar3 + -3;
    break;
  case 7:
    if (iVar3 < 4) {
      *param_4 = pbVar2;
      return 6;
    }
    pbVar2 = pbVar2 + 4;
    iVar3 = iVar3 + -4;
  }
LAB_007f1966:
  if (pbVar2 == param_3) {
    *param_4 = pbVar2;
    return 6;
  }
  goto LAB_007f1926;
switchD_007f1954_caseD_2:
  pbVar2 = pbVar2 + 2;
  iVar3 = iVar3 + -2;
  goto LAB_007f1966;
}

