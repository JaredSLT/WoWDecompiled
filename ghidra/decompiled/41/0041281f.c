
void Crt_EnumLocalesIfLangAndCpFlags(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_00883b84);
  DAT_00883b80 = (uint)(sVar1 == 3);
  sVar1 = _strlen(DAT_00883b88);
  DAT_00883b78 = (uint)(sVar1 == 3);
  DAT_00883b74 = 0;
  if (DAT_00883b80 == 0) {
    DAT_00883b7c = CountLeadingAlpha_AZaz(DAT_00883b84);
  }
  else {
    DAT_00883b7c = 2;
  }
  EnumSystemLocalesA(Crt_EnumLocaleMatchLangAndCountry,1);
  if ((((DAT_00883b8c & 0x100) == 0) || ((DAT_00883b8c & 0x200) == 0)) || ((DAT_00883b8c & 7) == 0))
  {
    DAT_00883b8c = 0;
  }
  return;
}

