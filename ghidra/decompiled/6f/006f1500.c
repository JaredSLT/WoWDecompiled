
void __fastcall FrameXML_ScanAngleScriptLines(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_2;
  if (*param_2 != '<') {
    do {
      if (param_2 + param_3 <= pcVar2) break;
      pcVar3 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
    } while (*pcVar3 != '<');
  }
  pcVar2 = pcVar2 + 1;
  pcVar3 = pcVar2;
  while (pcVar3 < param_2 + param_3) {
    if (*pcVar3 == '>') {
      *pcVar3 = '\0';
      FrameXML_LoadScriptOrIncludeLine((int)pcVar3 - (int)pcVar2,param_4);
      cVar1 = pcVar3[1];
      while ((cVar1 != '<' && (pcVar3 + 1 < param_2 + param_3))) {
        cVar1 = pcVar3[2];
        pcVar3 = pcVar3 + 1;
      }
      pcVar2 = pcVar3 + 2;
      pcVar3 = pcVar2;
    }
    else {
      pcVar3 = pcVar3 + 1;
    }
  }
  return;
}

