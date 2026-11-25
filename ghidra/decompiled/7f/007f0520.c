
undefined4 XML_normal_attributeValueTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  
  pbVar1 = param_2;
  if (param_2 == param_3) {
    return 0xfffffffc;
  }
  do {
    switch(*(undefined1 *)(*pbVar1 + 0x4c + param_1)) {
    case 2:
      *param_4 = pbVar1;
      return 0;
    case 3:
      if (pbVar1 == param_2) {
        uVar2 = XmlScanNameOrCharRef(param_1,pbVar1 + 1,param_3,param_4);
        return uVar2;
      }
      goto LAB_007f0572;
    default:
      pbVar1 = pbVar1 + 1;
      break;
    case 5:
      pbVar1 = pbVar1 + 2;
      break;
    case 6:
      pbVar1 = pbVar1 + 3;
      break;
    case 7:
      pbVar1 = pbVar1 + 4;
      break;
    case 9:
      if (pbVar1 == param_2) {
        pbVar3 = pbVar1 + 1;
        if (pbVar3 == param_3) {
          return 0xfffffffd;
        }
        if (*(char *)(*pbVar3 + 0x4c + param_1) == '\n') {
          pbVar3 = pbVar1 + 2;
        }
        *param_4 = pbVar3;
        return 7;
      }
      goto LAB_007f05f4;
    case 10:
      if (pbVar1 == param_2) {
        *param_4 = pbVar1 + 1;
        return 7;
      }
      goto LAB_007f05f4;
    case 0x15:
      if (pbVar1 == param_2) {
        *param_4 = pbVar1 + 1;
        return 0x27;
      }
LAB_007f05f4:
      *param_4 = pbVar1;
      return 6;
    }
  } while (pbVar1 != param_3);
LAB_007f0572:
  *param_4 = pbVar1;
  return 6;
}

