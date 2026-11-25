
undefined4 __fastcall
switchD_007f09b4::switchdataD_007f0ba4(int param_1,uint *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int in_EAX;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  *(char *)param_2 = (char)*param_2 + (char)param_1;
  *param_2 = *param_2 + in_EAX;
  uVar2 = *param_2;
  *param_2 = *param_2 | param_1 + uVar2;
  *param_2 = *param_2 | param_1 + uVar2;
  cVar4 = *(char *)(param_4 + 2);
  iVar6 = param_4 + 2;
  uVar2 = 0;
  if (cVar4 == 'x') {
    iVar6 = param_4 + 3;
    cVar4 = *(char *)(param_4 + 3);
    while (cVar4 != ';') {
      iVar5 = (int)cVar4;
      switch(iVar5) {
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
        uVar2 = uVar2 << 4 | iVar5 - 0x30U;
        break;
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
        uVar2 = uVar2 * 0x10 + -0x37 + iVar5;
        break;
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
        uVar2 = uVar2 * 0x10 + -0x57 + iVar5;
      }
      if (0x10ffff < (int)uVar2) {
        return 0xffffffff;
      }
      pcVar1 = (char *)(iVar6 + 1);
      iVar6 = iVar6 + 1;
      cVar4 = *pcVar1;
    }
  }
  else if (cVar4 != ';') {
    do {
      uVar2 = cVar4 + -0x30 + uVar2 * 10;
      if (0x10ffff < (int)uVar2) {
        return 0xffffffff;
      }
      cVar4 = *(char *)(iVar6 + 1);
      iVar6 = iVar6 + 1;
    } while (cVar4 != ';');
    uVar3 = XML_checkCharRefNumber(uVar2);
    return uVar3;
  }
  uVar3 = XML_checkCharRefNumber(uVar2);
  return uVar3;
}

