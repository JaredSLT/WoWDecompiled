
int XmlNameLength(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  bVar1 = *(byte *)(*param_2 + 0x4c + param_1);
  pbVar2 = param_2;
  while (bVar1 - 5 < 0x19) {
    switch(bVar1 - 5) {
    case 5:
      pbVar2 = pbVar2 + 2;
      break;
    case 6:
      pbVar2 = pbVar2 + 3;
      break;
    case 7:
      pbVar2 = pbVar2 + 4;
      break;
    default:
      goto switchD_007f0ec7_caseD_8;
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1d:
                    /* WARNING: This code block may not be properly labeled as switch case */
      pbVar2 = pbVar2 + 1;
    }
    bVar1 = *(byte *)(*pbVar2 + 0x4c + param_1);
  }
switchD_007f0ec7_caseD_8:
                    /* WARNING: This code block may not be properly labeled as switch case */
  return (int)pbVar2 - (int)param_2;
}

