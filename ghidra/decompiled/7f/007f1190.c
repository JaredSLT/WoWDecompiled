
void XML_latin1_toUtf8(undefined4 param_1,int *param_2,int param_3,int *param_4,byte *param_5)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = *param_2;
  do {
    if (iVar2 == param_3) {
      return;
    }
    bVar1 = *(byte *)*param_2;
    if ((char)bVar1 < '\0') {
      if ((int)param_5 - *param_4 < 2) {
        return;
      }
      *(byte *)*param_4 = bVar1 >> 6 | 0xc0;
      pbVar3 = (byte *)(*param_4 + 1);
      *param_4 = (int)pbVar3;
      bVar1 = bVar1 & 0x3f | 0x80;
    }
    else {
      pbVar3 = (byte *)*param_4;
      if (pbVar3 == param_5) {
        return;
      }
    }
    *pbVar3 = bVar1;
    *param_4 = *param_4 + 1;
    iVar2 = *param_2 + 1;
    *param_2 = iVar2;
  } while( true );
}

