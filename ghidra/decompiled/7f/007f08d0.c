
undefined4 XmlIsPublicId(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_2 + 1);
  do {
    if (pbVar2 == (byte *)(param_3 + -1)) {
      return 1;
    }
    bVar1 = *pbVar2;
    switch(*(undefined1 *)(bVar1 + 0x4c + param_1)) {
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
switchD_007f08fe_caseD_b:
      if ((bVar1 != 0x24) && (bVar1 != 0x40)) {
        *param_4 = pbVar2;
        return 0;
      }
      break;
    case 0x15:
      if (bVar1 == 9) {
        *param_4 = pbVar2;
        return 0;
      }
      break;
    case 0x16:
    case 0x1a:
      if ((char)bVar1 < '\0') goto switchD_007f08fe_caseD_b;
    }
    pbVar2 = pbVar2 + 1;
  } while( true );
}

