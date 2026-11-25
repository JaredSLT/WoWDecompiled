
void Crt_EnumLocalesKeepFlag4(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_00883b84);
  DAT_00883b80 = (uint)(sVar1 == 3);
  if (sVar1 == 3) {
    DAT_00883b7c = 2;
  }
  else {
    DAT_00883b7c = CountLeadingAlpha_AZaz(DAT_00883b84);
  }
  EnumSystemLocalesA(Crt_EnumLocaleMatchLanguage,1);
  if ((DAT_00883b8c & 4) == 0) {
    DAT_00883b8c = 0;
  }
  return;
}

