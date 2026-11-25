
undefined4 XML_little2_sameName(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *extraout_ECX;
  byte *pbVar3;
  byte extraout_DL;
  byte bVar4;
  byte *pbVar5;
  
LAB_007f4a50:
  if (param_2[1] == 0) {
    bVar4 = *param_2;
    uVar2 = (uint)*(byte *)(bVar4 + 0x4c + param_1);
  }
  else {
    uVar2 = XML_unicode_byte_type(param_2[1],*param_2);
    param_2 = extraout_ECX;
    bVar4 = extraout_DL;
  }
  switch(uVar2) {
  case 5:
    goto switchD_007f4a81_caseD_5;
  case 6:
    goto switchD_007f4a81_caseD_6;
  case 7:
    goto switchD_007f4a81_caseD_7;
  default:
    if (param_3[1] == 0) {
      uVar2 = (uint)*(byte *)(*param_3 + 0x4c + param_1);
    }
    else {
      uVar2 = XML_unicode_byte_type(param_3[1],*param_3);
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
      goto switchD_007f4afa_caseD_5;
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
  pbVar3 = param_2 + 1;
  pbVar5 = param_3 + 1;
  if (*param_3 != bVar4) {
    return 0;
  }
  param_2 = param_2 + 2;
  param_3 = param_3 + 2;
  if (*pbVar5 != *pbVar3) {
    return 0;
  }
  goto LAB_007f4a50;
switchD_007f4a81_caseD_7:
  bVar1 = *param_3;
  param_3 = param_3 + 1;
  param_2 = param_2 + 1;
  if (bVar4 != bVar1) {
    return 0;
  }
switchD_007f4a81_caseD_6:
  bVar4 = *param_3;
  bVar1 = *param_2;
  param_3 = param_3 + 1;
  param_2 = param_2 + 1;
  if (bVar1 == bVar4) {
switchD_007f4a81_caseD_5:
    pbVar5 = param_3 + 1;
    pbVar3 = param_2 + 1;
    if (*param_2 == *param_3) {
      param_3 = param_3 + 2;
      param_2 = param_2 + 2;
      if (*pbVar3 == *pbVar5) goto LAB_007f4a50;
    }
  }
switchD_007f4afa_caseD_5:
  return 0;
}

