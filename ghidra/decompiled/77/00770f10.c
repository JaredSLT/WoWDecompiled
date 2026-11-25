
void CSimpleFontString_LoadXmlName(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)StrCmpStride8ReturnValue(&DAT_00838090);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    CScriptRegion_SetName(pcVar1);
  }
  return;
}

