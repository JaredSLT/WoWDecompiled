
int __fastcall
Span_ParseBracketFixed32Dwords(undefined4 *param_1,char *param_2,int param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  
  pcVar2 = (char *)*param_1;
  iVar5 = 0;
  if (param_2 <= pcVar2) goto LAB_007dd3a0;
  cVar4 = '\0';
  if (*pcVar2 == '[') {
    cVar4 = ']';
LAB_007dd35d:
    pcVar2 = pcVar2 + 1;
  }
  else if (*pcVar2 == '{') {
    cVar4 = '}';
    goto LAB_007dd35d;
  }
  while (pcVar2 < param_2) {
    cVar1 = *pcVar2;
    if ((cVar1 == ' ') || (cVar1 == '\t')) {
      pcVar2 = pcVar2 + 1;
    }
    else {
      if ((param_3 <= iVar5) || (cVar1 == cVar4)) break;
      uVar3 = ParseFixedPoint16FromSpan(param_5);
      *(undefined4 *)(param_4 + iVar5 * 4) = uVar3;
      iVar5 = iVar5 + 1;
      if (cVar4 == '\0') break;
    }
  }
LAB_007dd3a0:
  *param_1 = pcVar2;
  return iVar5;
}

