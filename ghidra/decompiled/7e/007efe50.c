
undefined4 XmlScanDeclTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
  case 0x14:
    *param_4 = param_2 + 1;
    return 0x21;
  default:
    *param_4 = param_2;
    return 0;
  case 0x16:
  case 0x18:
    break;
  case 0x1b:
    uVar1 = XmlScanCommentTok(param_1,param_2 + 1,param_3,param_4);
    return uVar1;
  }
  param_2 = param_2 + 1;
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  do {
    switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
    default:
switchD_007efebf_caseD_b:
      *param_4 = param_2;
      return 0;
    case 0x16:
    case 0x18:
      param_2 = param_2 + 1;
      if (param_2 == param_3) {
        return 0xffffffff;
      }
      break;
    case 0x1e:
      if (param_2 + 1 == param_3) {
        return 0xffffffff;
      }
      switch(*(undefined1 *)(param_2[1] + 0x4c + param_1)) {
      case 9:
      case 10:
      case 0x15:
      case 0x1e:
        goto switchD_007efebf_caseD_b;
      }
    case 9:
    case 10:
    case 0x15:
      *param_4 = param_2;
      return 0x10;
    }
  } while( true );
}

