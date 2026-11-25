
uint __fastcall XmlLatin1FoldUpper_Sub20(uint param_1)

{
  if (((0x60 < param_1) && (param_1 < 0x7b)) || ((0xdf < param_1 && (param_1 < 0xff)))) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}

