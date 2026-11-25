
undefined4 XmlUtf16Encode_SurrogatePair(int param_1,short *param_2)

{
  if (-1 < param_1) {
    if (param_1 < 0x10000) {
      *param_2 = (short)param_1;
      return 1;
    }
    if (param_1 < 0x110000) {
      param_2[1] = ((ushort)(param_1 + -0x10000) & 0x3ff) + 0xdc00;
      *param_2 = (short)(param_1 + -0x10000 >> 10) + -0x2800;
      return 2;
    }
  }
  return 0;
}

