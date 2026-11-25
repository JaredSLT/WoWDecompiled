
int XML_big2_nameLength(int param_1,char *param_2)

{
  uint uVar1;
  char *extraout_ECX;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    if (*pcVar2 == '\0') {
      uVar1 = (uint)*(byte *)((byte)pcVar2[1] + 0x4c + param_1);
    }
    else {
      uVar1 = XML_unicode_byte_type(*pcVar2,pcVar2[1]);
      pcVar2 = extraout_ECX;
    }
    switch(uVar1) {
    case 5:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1d:
      pcVar2 = pcVar2 + 2;
      break;
    case 6:
      pcVar2 = pcVar2 + 3;
      break;
    case 7:
      pcVar2 = pcVar2 + 4;
      break;
    default:
      return (int)pcVar2 - (int)param_2;
    }
  } while( true );
}

