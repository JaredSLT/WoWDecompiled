
undefined1 __fastcall ChatLanguage_IsWordChar(uint param_1)

{
  char cVar1;
  
  cVar1 = ChatLanguage_IsLatinLetter();
  if (cVar1 == '\0') {
    cVar1 = ChatLanguage_IsDigit();
    if (((cVar1 == '\0') && (param_1 != 0x27)) && (param_1 < 0x100)) {
      return 0;
    }
  }
  return 1;
}

