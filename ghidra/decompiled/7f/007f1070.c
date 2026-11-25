
void XmlUtf16Convert_FromUtf8(int param_1,undefined4 *param_2,byte *param_3,int *param_4,ushort *param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  
  pbVar4 = (byte *)*param_2;
  puVar5 = (ushort *)*param_4;
  if (pbVar4 != param_3) {
    puVar7 = puVar5 + 1;
    do {
      if (puVar5 == param_5) break;
      bVar1 = *pbVar4;
      cVar2 = *(char *)(bVar1 + 0x4c + param_1);
      if (cVar2 == '\x05') {
        puVar6 = puVar5 + 1;
        puVar8 = puVar7 + 1;
        *puVar5 = (short)(char)(bVar1 & 0x1f) << 6 | (short)(char)(pbVar4[1] & 0x3f);
        pbVar4 = pbVar4 + 2;
      }
      else if (cVar2 == '\x06') {
        puVar6 = puVar5 + 1;
        puVar8 = puVar7 + 1;
        *puVar5 = ((short)(char)(pbVar4[1] & 0x3f) | (short)(char)bVar1 << 6) << 6 |
                  (short)(char)(pbVar4[2] & 0x3f);
        pbVar4 = pbVar4 + 3;
      }
      else if (cVar2 == '\a') {
        if (puVar7 == param_5) break;
        puVar6 = puVar5 + 2;
        puVar8 = puVar7 + 2;
        uVar3 = ((((bVar1 & 7) << 6 | pbVar4[1] & 0x3f) << 6 | pbVar4[2] & 0x3f) << 6 |
                pbVar4[3] & 0x3f) - 0x10000;
        *puVar5 = (ushort)(uVar3 >> 10) | 0xd800;
        *puVar7 = (ushort)uVar3 & 0x3ff | 0xdc00;
        pbVar4 = pbVar4 + 4;
      }
      else {
        *puVar5 = (short)(char)bVar1;
        puVar6 = puVar5 + 1;
        puVar8 = puVar7 + 1;
        pbVar4 = pbVar4 + 1;
      }
      puVar5 = puVar6;
      puVar7 = puVar8;
    } while (pbVar4 != param_3);
  }
  *param_2 = pbVar4;
  *param_4 = (int)puVar5;
  return;
}

