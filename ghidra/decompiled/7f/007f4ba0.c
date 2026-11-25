
int XML_little2_nameLength(int param_1,byte *param_2)

{
  uint uVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  
  pbVar2 = param_2;
  do {
    if (pbVar2[1] == 0) {
      uVar1 = (uint)*(byte *)(*pbVar2 + 0x4c + param_1);
    }
    else {
      uVar1 = XML_unicode_byte_type(pbVar2[1],*pbVar2);
      pbVar2 = extraout_ECX;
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
      pbVar2 = pbVar2 + 2;
      break;
    case 6:
      pbVar2 = pbVar2 + 3;
      break;
    case 7:
      pbVar2 = pbVar2 + 4;
      break;
    default:
      return (int)pbVar2 - (int)param_2;
    }
  } while( true );
}

