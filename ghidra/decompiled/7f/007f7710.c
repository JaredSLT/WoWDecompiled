
uint XML_big2_entityValueTok(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  uint uVar1;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *pcVar2;
  char *pcVar3;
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
    case 3:
      if (param_2 == pcVar3) {
        uVar1 = XML_big2_nameTok(param_1,param_2 + 2,param_3,param_4);
        return uVar1;
      }
      goto LAB_007f7777;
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
      if (param_2 != pcVar3) goto LAB_007f77ce;
      pcVar2 = param_2 + 2;
      if (pcVar2 == param_3) {
        return 0xfffffffd;
      }
      if (*pcVar2 == '\0') {
        uVar1 = (uint)*(byte *)((byte)param_2[3] + 0x4c + param_1);
      }
      else {
        uVar1 = XML_unicode_byte_type(*pcVar2,param_2[3]);
        pcVar2 = extraout_ECX_00;
      }
      if (uVar1 != 10) goto LAB_007f7817;
      goto LAB_007f7814;
    case 10:
      pcVar2 = param_2;
      if (param_2 != pcVar3) goto LAB_007f77ce;
LAB_007f7814:
      pcVar2 = pcVar2 + 2;
LAB_007f7817:
      *param_4 = pcVar2;
      return 7;
    case 0x1e:
      if (param_2 == pcVar3) {
        uVar1 = XML_big2_scanPercent(param_1,param_2 + 2,param_3,param_4);
        return uVar1 & (uVar1 == 0x16) - 1;
      }
LAB_007f77ce:
      *param_4 = param_2;
      return 6;
    }
  } while (param_2 != param_3);
LAB_007f7777:
  *param_4 = param_2;
  return 6;
}

