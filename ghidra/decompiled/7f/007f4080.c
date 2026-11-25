
undefined4 XML_little2_ScanBytesNameOrNl7(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  byte *extraout_ECX;
  byte *pbVar3;
  byte *extraout_ECX_00;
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
    case 2:
      *param_4 = param_2;
      return 0;
    case 3:
      if (param_2 == pbVar3) {
        uVar1 = XML_little2_nameTok(param_1,param_2 + 2,param_3,param_4);
        return uVar1;
      }
      goto LAB_007f40e6;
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
      if (param_2 == pbVar3) {
        pbVar3 = param_2 + 2;
        if (pbVar3 == param_3) {
          return 0xfffffffd;
        }
        if (param_2[3] == 0) {
          uVar2 = (uint)*(byte *)(*pbVar3 + 0x4c + param_1);
        }
        else {
          uVar2 = XML_unicode_byte_type(param_2[3],*pbVar3);
          pbVar3 = extraout_ECX_00;
        }
        if (uVar2 == 10) {
          pbVar3 = pbVar3 + 2;
        }
        *param_4 = pbVar3;
        return 7;
      }
      goto LAB_007f4193;
    case 10:
      if (param_2 == pbVar3) {
        *param_4 = param_2 + 2;
        return 7;
      }
      goto LAB_007f4193;
    case 0x15:
      if (param_2 == pbVar3) {
        *param_4 = param_2 + 2;
        return 0x27;
      }
LAB_007f4193:
      *param_4 = param_2;
      return 6;
    }
  } while (param_2 != param_3);
LAB_007f40e6:
  *param_4 = param_2;
  return 6;
}

