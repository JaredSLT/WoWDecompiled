
undefined4 XmlUtf8Encode_Below110000(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  if (-1 < param_1) {
    bVar1 = (byte)param_1;
    if (param_1 < 0x80) {
      *param_2 = bVar1;
      return 1;
    }
    bVar2 = (byte)(param_1 >> 6);
    if (param_1 < 0x800) {
      param_2[1] = bVar1 & 0x3f | 0x80;
      *param_2 = bVar2 | 0xc0;
      return 2;
    }
    bVar3 = (byte)(param_1 >> 0xc);
    if (param_1 < 0x10000) {
      *param_2 = bVar3 | 0xe0;
      param_2[2] = bVar1 & 0x3f | 0x80;
      param_2[1] = bVar2 & 0x3f | 0x80;
      return 3;
    }
    if (param_1 < 0x110000) {
      *param_2 = (byte)(param_1 >> 0x12) | 0xf0;
      param_2[1] = bVar3 & 0x3f | 0x80;
      param_2[3] = bVar1 & 0x3f | 0x80;
      param_2[2] = bVar2 & 0x3f | 0x80;
      return 4;
    }
  }
  return 0;
}

