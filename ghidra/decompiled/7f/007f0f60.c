
void XmlUpdatePosition(int param_1,byte *param_2,byte *param_3,int *param_4)

{
  byte *pbVar1;
  
  do {
    if (param_2 == param_3) {
      return;
    }
    switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
    case 5:
      pbVar1 = param_2 + 2;
      break;
    case 6:
      pbVar1 = param_2 + 3;
      break;
    case 7:
      pbVar1 = param_2 + 4;
      break;
    case 9:
      pbVar1 = param_2 + 1;
      *param_4 = *param_4 + 1;
      if ((pbVar1 != param_3) && (*(char *)(*pbVar1 + 0x4c + param_1) == '\n')) {
        pbVar1 = param_2 + 2;
      }
      param_4[1] = -1;
      break;
    case 10:
      param_4[1] = -1;
      *param_4 = *param_4 + 1;
    default:
      pbVar1 = param_2 + 1;
    }
    param_4[1] = param_4[1] + 1;
    param_2 = pbVar1;
  } while( true );
}

