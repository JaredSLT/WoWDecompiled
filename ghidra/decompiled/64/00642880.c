
undefined4 Record_EqualLowOrLexLess(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = OptionalInts_EqualLowByte(param_1);
  if (cVar1 == '\0') {
    cVar1 = Record_LexLessNonNegFields(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

