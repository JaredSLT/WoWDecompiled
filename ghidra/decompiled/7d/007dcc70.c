
void __fastcall Span_ScanWordOrBracketToken(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *extraout_ECX;
  int iVar4;
  char local_5;
  
  param_2[2] = 0;
  *param_2 = 0;
  param_2[1] = 0;
  SkipSpaceTabCrLfInSpan();
  pcVar2 = (char *)extraout_ECX[2];
  pcVar3 = (char *)*extraout_ECX;
  if (pcVar2 <= pcVar3) {
    return;
  }
  cVar1 = *pcVar3;
  if (cVar1 == '(') {
    param_2[2] = 2;
    local_5 = ')';
  }
  else if (cVar1 == '[') {
    param_2[2] = 3;
    local_5 = ']';
  }
  else {
    if (cVar1 != '{') {
      *param_2 = pcVar3;
      pcVar3 = pcVar3 + 1;
      param_2[2] = 1;
      if (pcVar3 < pcVar2) {
        while (((cVar1 = *pcVar3, cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\r'))) {
          if ((cVar1 == '\n') || (pcVar3 = pcVar3 + 1, pcVar2 <= pcVar3)) break;
        }
      }
      param_2[1] = pcVar3;
      param_1 = extraout_ECX;
      goto LAB_007dcd37;
    }
    param_2[2] = 3;
    local_5 = '}';
  }
  cVar1 = *pcVar3;
  pcVar3 = pcVar3 + 1;
  iVar4 = 1;
  *param_2 = pcVar3;
  for (; pcVar3 < pcVar2; pcVar3 = pcVar3 + 1) {
    if (*pcVar3 == cVar1) {
      iVar4 = iVar4 + 1;
    }
    else if ((*pcVar3 == local_5) && (iVar4 = iVar4 + -1, iVar4 < 1)) {
      param_2[1] = pcVar3;
      pcVar3 = pcVar3 + 1;
      break;
    }
  }
LAB_007dcd37:
  if (param_2[1] == 0) {
    *param_2 = 0;
    param_2[2] = 0;
  }
  *param_1 = pcVar3;
  return;
}

