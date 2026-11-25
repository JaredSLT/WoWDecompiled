
void XmlSkipS(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(*param_2 + 0x4c + param_1);
  while ((8 < bVar2 && ((bVar2 < 0xb || (bVar2 == 0x15))))) {
    pbVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    bVar2 = *(byte *)(*pbVar1 + 0x4c + param_1);
  }
  return;
}

