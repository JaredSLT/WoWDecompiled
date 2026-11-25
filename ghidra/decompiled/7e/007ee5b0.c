
undefined4 XmlScanCharRefDigits(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  
  if (param_2 != param_3) {
    bVar1 = *(byte *)(*param_2 + 0x4c + param_1);
    while( true ) {
      pbVar2 = param_2;
      if ((bVar1 < 0x18) || (0x19 < bVar1)) {
        *param_4 = pbVar2;
        return 0;
      }
      param_2 = pbVar2 + 1;
      if (param_2 == param_3) break;
      bVar1 = *(byte *)(*param_2 + 0x4c + param_1);
      if (bVar1 == 0x12) {
        *param_4 = pbVar2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

