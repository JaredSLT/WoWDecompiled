
void __fastcall AdvanceToSpaceTabCrOrLf(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 < (char *)param_1[2]) {
    while (((cVar1 = *pcVar2, cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\r'))) {
      if ((cVar1 == '\n') || (pcVar2 = pcVar2 + 1, (char *)param_1[2] <= pcVar2)) break;
    }
  }
  *param_1 = pcVar2;
  return;
}

