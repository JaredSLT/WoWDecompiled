
undefined4 XML_little2_isPublicId(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  byte extraout_CL;
  byte bVar3;
  char extraout_DL;
  char cVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)(param_2 + 2);
  do {
    if (pbVar5 == (byte *)(param_3 + -2)) {
      return 1;
    }
    if (pbVar5[1] == 0) {
      bVar3 = *pbVar5;
      uVar2 = (uint)*(byte *)(bVar3 + 0x4c + param_1);
      cVar4 = '\0';
    }
    else {
      uVar2 = XML_unicode_byte_type(pbVar5[1],*pbVar5);
      bVar3 = extraout_CL;
      cVar4 = extraout_DL;
    }
    switch(uVar2) {
    case 9:
    case 10:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1b:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      break;
    default:
switchD_007f44e1_caseD_b:
      if ((cVar4 != '\0') || ((bVar3 != 0x24 && (bVar3 != 0x40)))) {
        *param_4 = pbVar5;
        return 0;
      }
      break;
    case 0x15:
      if ((cVar4 == '\0') && (bVar3 == 9)) {
        *param_4 = pbVar5;
        return 0;
      }
      break;
    case 0x16:
    case 0x1a:
      bVar1 = bVar3;
      if (cVar4 != '\0') {
        bVar1 = 0xff;
      }
      if ((bVar1 & 0x80) != 0) goto switchD_007f44e1_caseD_b;
    }
    pbVar5 = pbVar5 + 2;
  } while( true );
}

