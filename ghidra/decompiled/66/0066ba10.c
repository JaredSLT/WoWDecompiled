
char * __fastcall PathTail_AfterSep(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = _strrchr(param_1,0x2f);
  pcVar2 = (char *)0x0;
  if (pcVar1 != (char *)0x0) {
    pcVar2 = pcVar1;
  }
  pcVar1 = _strrchr(param_1,0x5c);
  if ((pcVar1 != (char *)0x0) && (pcVar2 < pcVar1)) {
    pcVar2 = pcVar1;
  }
  pcVar1 = _strrchr(param_1,0x3a);
  if ((pcVar1 != (char *)0x0) && (pcVar2 < pcVar1)) {
    pcVar2 = pcVar1;
  }
  pcVar1 = pcVar2 + 1;
  if (pcVar2 == (char *)0x0) {
    pcVar1 = param_1;
  }
  return pcVar1;
}

