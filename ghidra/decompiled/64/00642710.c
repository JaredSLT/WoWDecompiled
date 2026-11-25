
undefined4 Record_OneUnlessLexPairFails(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Record_EqualLowOrLexLess(param_2);
  if (cVar1 != '\0') {
    cVar1 = Record_EqualLowOrLexGreater(param_1);
    if ((cVar1 != '\0') && (cVar1 = Record_LexLessNonNegFields(param_2), cVar1 != '\0')) {
      return 1;
    }
    return 0;
  }
  cVar1 = Record_EqualLowOrLexGreater(param_1);
  if ((cVar1 == '\0') && (cVar1 = Record_LexLessNonNegFields(param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}

