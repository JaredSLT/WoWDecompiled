
undefined4 XML_little2_charRefNumber(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_2 + 4);
  uVar4 = 0;
  if ((*(char *)(param_2 + 5) == '\0') && (*pcVar5 == 'x')) {
    do {
      pcVar1 = pcVar5 + 3;
      pcVar5 = pcVar5 + 2;
      if (*pcVar1 == '\0') {
        if (*pcVar5 == ';') {
LAB_007f48b2:
          uVar3 = XML_checkCharRefNumber(uVar4);
          return uVar3;
        }
        iVar2 = (int)*pcVar5;
      }
      else {
        iVar2 = -1;
      }
      switch(iVar2) {
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        uVar4 = uVar4 << 4 | iVar2 - 0x30U;
        break;
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
        uVar4 = uVar4 * 0x10 + -0x37 + iVar2;
        break;
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
        uVar4 = uVar4 * 0x10 + -0x57 + iVar2;
      }
    } while ((int)uVar4 < 0x110000);
  }
  else {
    while( true ) {
      if (pcVar5[1] == '\0') {
        if (*pcVar5 == ';') goto LAB_007f48b2;
        iVar2 = (int)*pcVar5;
      }
      else {
        iVar2 = -1;
      }
      uVar4 = iVar2 + -0x30 + uVar4 * 10;
      if (0x10ffff < (int)uVar4) break;
      pcVar5 = pcVar5 + 2;
    }
  }
  return 0xffffffff;
}

