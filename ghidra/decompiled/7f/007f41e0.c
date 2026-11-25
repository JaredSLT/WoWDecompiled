
uint XML_little2_ScanBytesOrPercent(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 uVar4;
  
  pbVar3 = param_2;
  if (param_2 == param_3) {
    return 0xfffffffc;
  }
  do {
    if (param_2[1] == 0) {
      uVar4 = CONCAT44(pbVar3,(uint)*(byte *)(*param_2 + 0x4c + param_1));
    }
    else {
      uVar4 = XML_unicode_byte_type(param_2[1],*param_2);
      param_2 = extraout_ECX;
    }
    pbVar3 = (byte *)((ulonglong)uVar4 >> 0x20);
    switch((int)uVar4) {
    case 3:
      if (param_2 == pbVar3) {
        uVar1 = XML_little2_nameTok(param_1,param_2 + 2,param_3,param_4);
        return uVar1;
      }
      goto LAB_007f4246;
    default:
      param_2 = param_2 + 2;
      break;
    case 6:
      param_2 = param_2 + 3;
      break;
    case 7:
      param_2 = param_2 + 4;
      break;
    case 9:
      if (param_2 != pbVar3) goto LAB_007f429d;
      pbVar2 = param_2 + 2;
      if (pbVar2 == param_3) {
        return 0xfffffffd;
      }
      if (param_2[3] == 0) {
        uVar1 = (uint)*(byte *)(*pbVar2 + 0x4c + param_1);
      }
      else {
        uVar1 = XML_unicode_byte_type(param_2[3],*pbVar2);
        pbVar2 = extraout_ECX_00;
      }
      if (uVar1 != 10) goto LAB_007f42e5;
      goto LAB_007f42e2;
    case 10:
      pbVar2 = param_2;
      if (param_2 != pbVar3) goto LAB_007f429d;
LAB_007f42e2:
      pbVar2 = pbVar2 + 2;
LAB_007f42e5:
      *param_4 = pbVar2;
      return 7;
    case 0x1e:
      if (param_2 == pbVar3) {
        uVar1 = XML_little2_scanPercent(param_1,param_2 + 2,param_3,param_4);
        return uVar1 & (uVar1 == 0x16) - 1;
      }
LAB_007f429d:
      *param_4 = param_2;
      return 6;
    }
  } while (param_2 != param_3);
LAB_007f4246:
  *param_4 = param_2;
  return 6;
}

