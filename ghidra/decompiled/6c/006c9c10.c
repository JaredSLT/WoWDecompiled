
undefined4 __fastcall NameChar_LetterOrAsciiDigit(undefined4 param_1,ushort param_2)

{
  char cVar1;
  
  cVar1 = NameChar_LatinHangulOrCjkByMode();
  if (cVar1 != '\0') {
    return 1;
  }
  if ((0x2f < param_2) && (param_2 < 0x3a)) {
    return 1;
  }
  return 0;
}

