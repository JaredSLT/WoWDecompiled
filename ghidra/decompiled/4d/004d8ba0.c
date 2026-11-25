
char * __fastcall TrainerServiceInfo_StatusString(uint param_1)

{
  char cVar1;
  int *piVar2;
  
  if (DAT_00b73a10 <= param_1) {
    return (char *)0x0;
  }
  piVar2 = *(int **)(DAT_00b737b0 + param_1 * 4);
  if (*piVar2 < 0) {
    return s_header_00846f64;
  }
  cVar1 = (char)piVar2[0xc];
  if (cVar1 == '\0') {
    return s_available_0084a864;
  }
  if (cVar1 != '\x02') {
    return s_unavailable_0084a878;
  }
  return &DAT_0084a870;
}

