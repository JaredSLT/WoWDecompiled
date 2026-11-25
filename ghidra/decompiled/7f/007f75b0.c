
undefined4 XML_big2_ScanBytesNameOrNl7(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  char *extraout_ECX;
  char *pcVar3;
  char *extraout_ECX_00;
  undefined8 uVar4;
  
  pcVar3 = param_2;
  if (param_2 == param_3) {
    return 0xfffffffc;
  }
  do {
    if (*param_2 == '\0') {
      uVar4 = CONCAT44(pcVar3,(uint)*(byte *)((byte)param_2[1] + 0x4c + param_1));
    }
    else {
      uVar4 = XML_unicode_byte_type(*param_2,param_2[1]);
      param_2 = extraout_ECX;
    }
    pcVar3 = (char *)((ulonglong)uVar4 >> 0x20);
    switch((int)uVar4) {
    case 2:
      *param_4 = param_2;
      return 0;
    case 3:
      if (param_2 == pcVar3) {
        uVar1 = XML_big2_nameTok(param_1,param_2 + 2,param_3,param_4);
        return uVar1;
      }
      goto LAB_007f7617;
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
      if (param_2 == pcVar3) {
        pcVar3 = param_2 + 2;
        if (pcVar3 == param_3) {
          return 0xfffffffd;
        }
        if (*pcVar3 == '\0') {
          uVar2 = (uint)*(byte *)((byte)param_2[3] + 0x4c + param_1);
        }
        else {
          uVar2 = XML_unicode_byte_type(*pcVar3,param_2[3]);
          pcVar3 = extraout_ECX_00;
        }
        if (uVar2 == 10) {
          pcVar3 = pcVar3 + 2;
        }
        *param_4 = pcVar3;
        return 7;
      }
      goto LAB_007f76c5;
    case 10:
      if (param_2 == pcVar3) {
        *param_4 = param_2 + 2;
        return 7;
      }
      goto LAB_007f76c5;
    case 0x15:
      if (param_2 == pcVar3) {
        *param_4 = param_2 + 2;
        return 0x27;
      }
LAB_007f76c5:
      *param_4 = param_2;
      return 6;
    }
  } while (param_2 != param_3);
LAB_007f7617:
  *param_4 = param_2;
  return 6;
}

