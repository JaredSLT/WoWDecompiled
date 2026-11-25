
undefined4 XmlScanCharRefTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  char cVar1;
  byte *pbVar2;
  undefined4 uVar3;
  
  if (param_2 != param_3) {
    if (*param_2 == 0x78) {
      uVar3 = XmlScanCharRefDigits(param_1,param_2 + 1,param_3,param_4);
      return uVar3;
    }
    cVar1 = *(char *)(*param_2 + 0x4c + param_1);
    while( true ) {
      pbVar2 = param_2;
      if (cVar1 != '\x19') {
        *param_4 = pbVar2;
        return 0;
      }
      param_2 = pbVar2 + 1;
      if (param_2 == param_3) break;
      cVar1 = *(char *)(*param_2 + 0x4c + param_1);
      if (cVar1 == '\x12') {
        *param_4 = pbVar2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

