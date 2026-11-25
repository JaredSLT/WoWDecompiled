
undefined4 XML_big2_charRefNumber(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = (char *)(param_2 + 4);
  uVar1 = 0;
  if (*(char *)(param_2 + 4) != '\0') goto LAB_007f7dd2;
  if (*(char *)(param_2 + 5) == 'x') {
    do {
      if (pcVar4[2] == '\0') {
        if (pcVar4[3] == ';') {
LAB_007f7de8:
          uVar2 = XML_checkCharRefNumber(uVar1);
          return uVar2;
        }
        iVar3 = (int)pcVar4[3];
      }
      else {
        iVar3 = -1;
      }
      switch(iVar3) {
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
        uVar1 = uVar1 << 4 | iVar3 - 0x30U;
        break;
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
        uVar1 = uVar1 * 0x10 + -0x37 + iVar3;
        break;
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
        uVar1 = uVar1 * 0x10 + -0x57 + iVar3;
      }
      pcVar4 = pcVar4 + 2;
    } while ((int)uVar1 < 0x110000);
  }
  else {
    while( true ) {
      if (*pcVar4 == '\0') {
        if (pcVar4[1] == ';') goto LAB_007f7de8;
        iVar3 = (int)pcVar4[1];
      }
      else {
LAB_007f7dd2:
        iVar3 = -1;
      }
      uVar1 = iVar3 + -0x30 + uVar1 * 10;
      if (0x10ffff < (int)uVar1) break;
      pcVar4 = pcVar4 + 2;
    }
  }
  return 0xffffffff;
}

