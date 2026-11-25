
void __fastcall SkipSpaceTabCrLfInSpan(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  
  for (pcVar2 = (char *)*param_1;
      (pcVar2 < (char *)param_1[2] &&
      ((((cVar1 = *pcVar2, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\r')) || (cVar1 == '\n')))
      ); pcVar2 = pcVar2 + 1) {
  }
  *param_1 = pcVar2;
  return;
}

