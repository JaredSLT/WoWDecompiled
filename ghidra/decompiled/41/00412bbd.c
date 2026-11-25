
void CRT_strlen3_EnumSystemLocales(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_00883b88);
  DAT_00883b78 = (uint)(sVar1 == 3);
  EnumSystemLocalesA(Crt_EnumLocaleMatchCountry,1);
  if ((DAT_00883b8c & 4) == 0) {
    DAT_00883b8c = 0;
  }
  return;
}

