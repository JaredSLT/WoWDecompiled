
uint XML_normal_entityValueTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = param_2;
  if (param_2 == param_3) {
    return 0xfffffffc;
  }
  do {
    switch(*(undefined1 *)(*pbVar1 + 0x4c + param_1)) {
    case 3:
      if (pbVar1 == param_2) {
        uVar2 = XmlScanNameOrCharRef(param_1,pbVar1 + 1,param_3,param_4);
        return uVar2;
      }
      goto LAB_007f0692;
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
      if (pbVar1 != param_2) goto LAB_007f06e2;
      pbVar1 = pbVar1 + 1;
      if (pbVar1 == param_3) {
        return 0xfffffffd;
      }
      if (*(char *)(*pbVar1 + 0x4c + param_1) != '\n') goto LAB_007f070a;
      goto LAB_007f0709;
    case 10:
      if (pbVar1 != param_2) goto LAB_007f06e2;
LAB_007f0709:
      pbVar1 = pbVar1 + 1;
LAB_007f070a:
      *param_4 = pbVar1;
      return 7;
    case 0x1e:
      if (pbVar1 == param_2) {
        uVar2 = XmlScanPercentTok(param_1,pbVar1 + 1,param_3,param_4);
        return uVar2 & (uVar2 == 0x16) - 1;
      }
LAB_007f06e2:
      *param_4 = pbVar1;
      return 6;
    }
  } while (pbVar1 != param_3);
LAB_007f0692:
  *param_4 = pbVar1;
  return 6;
}

