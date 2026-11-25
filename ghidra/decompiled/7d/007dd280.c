
int __fastcall Span_ParseBracketFixed16Shorts(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  undefined2 extraout_var;
  char cVar3;
  int iVar4;
  
  pcVar2 = (char *)*param_1;
  iVar4 = 0;
  if (param_2 <= pcVar2) goto LAB_007dd2f2;
  cVar3 = '\0';
  if (*pcVar2 == '[') {
    cVar3 = ']';
LAB_007dd2ad:
    pcVar2 = pcVar2 + 1;
  }
  else if (*pcVar2 == '{') {
    cVar3 = '}';
    goto LAB_007dd2ad;
  }
  while (pcVar2 < param_2) {
    cVar1 = *pcVar2;
    if ((cVar1 == ' ') || (cVar1 == '\t')) {
      pcVar2 = pcVar2 + 1;
    }
    else {
      if ((param_3 <= iVar4) || (cVar1 == cVar3)) break;
      ParseFixedPoint16FromSpan(0);
      *(undefined2 *)(param_4 + iVar4 * 2) = extraout_var;
      iVar4 = iVar4 + 1;
      if (cVar3 == '\0') break;
    }
  }
LAB_007dd2f2:
  *param_1 = pcVar2;
  return iVar4;
}

