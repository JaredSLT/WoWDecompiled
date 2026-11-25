
uint __fastcall XmlLatin1FoldLower_Add20(uint param_1)

{
  if (((0x40 < param_1) && (param_1 < 0x5b)) || ((0xbf < param_1 && (param_1 < 0xdf)))) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}

