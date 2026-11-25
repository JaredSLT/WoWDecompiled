
undefined4 XmlSameName(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  bVar1 = *param_2;
  uVar2 = *(undefined1 *)(bVar1 + 0x4c + param_1);
  do {
    switch(uVar2) {
    case 7:
      bVar3 = *param_3;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
      if (bVar1 != bVar3) {
        return 0;
      }
    case 6:
      bVar1 = *param_3;
      bVar3 = *param_2;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
      if (bVar3 != bVar1) {
        return 0;
      }
    case 5:
      pbVar5 = param_3 + 1;
      pbVar4 = param_2 + 1;
      if (*param_2 != *param_3) {
        return 0;
      }
      param_3 = param_3 + 2;
      param_2 = param_2 + 2;
      bVar6 = *pbVar4 == *pbVar5;
      break;
    default:
      if (*param_2 != *param_3) {
        switch(*(undefined1 *)(*param_3 + 0x4c + param_1)) {
        case 5:
        case 6:
        case 7:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1d:
          return 0;
        }
      }
      return 1;
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1d:
      bVar3 = *param_3;
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      bVar6 = bVar3 == bVar1;
    }
    if (!bVar6) {
      return 0;
    }
    bVar1 = *param_2;
    uVar2 = *(undefined1 *)(bVar1 + 0x4c + param_1);
  } while( true );
}

