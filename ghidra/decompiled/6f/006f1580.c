
void __fastcall FrameXML_LoadScriptOrIncludeLine(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  for (pcVar4 = param_2;
      ((((cVar1 = *pcVar4, cVar1 == '\r' || (cVar1 == '\n')) || (cVar1 == ' ')) || (cVar1 == '\t'))
      && (pcVar4 < param_2 + param_3)); pcVar4 = pcVar4 + 1) {
  }
  param_2 = param_2 + param_3;
  if (pcVar4 != param_2) {
    cVar1 = *pcVar4;
    for (pcVar3 = pcVar4;
        ((cVar1 != '\r' && (cVar1 != '\n')) &&
        ((cVar1 != ' ' && ((cVar1 != '\t' && (pcVar3 < param_2)))))); pcVar3 = pcVar3 + 1) {
      cVar1 = pcVar3[1];
    }
    if (pcVar3 != param_2) {
      *pcVar3 = '\0';
      iVar2 = SStr_CmpNI(pcVar4,s_Script_00871084,0x7fffffff);
      if ((iVar2 == 0) || (iVar2 = SStr_CmpNI(pcVar4,s_Include_008710c0,0x7fffffff), iVar2 == 0))
      {
        if (pcVar4 < param_2) {
LAB_006f1616:
          do {
            pcVar4 = pcVar3 + 1;
            cVar1 = *pcVar4;
            pcVar3 = pcVar4;
            if ((((cVar1 == '\r') || (cVar1 == '\n')) || (cVar1 == ' ')) || (cVar1 == '\t')) {
              if (pcVar4 < param_2) goto LAB_006f1616;
            }
            if (pcVar4 == param_2) {
              return;
            }
            cVar1 = *pcVar4;
            for (; (((cVar1 != '\r' && (cVar1 != '\n')) &&
                    ((cVar1 != ' ' && ((cVar1 != '\t' && (cVar1 != '=')))))) && (pcVar3 < param_2));
                pcVar3 = pcVar3 + 1) {
              cVar1 = pcVar3[1];
            }
            if (pcVar3 == param_2) {
              return;
            }
            *pcVar3 = '\0';
            iVar2 = SStr_CmpNI(pcVar4,&DAT_008710b8,0x7fffffff);
            if ((iVar2 == 0) || (param_2 <= pcVar4)) break;
          } while( true );
        }
        if (pcVar4 != param_2) {
          do {
            pcVar3 = pcVar3 + 1;
            cVar1 = *pcVar3;
            if (((((cVar1 != '\r') && (cVar1 != '\n')) && (cVar1 != ' ')) &&
                ((cVar1 != '\t' && (cVar1 != '=')))) && (cVar1 != '\"')) break;
          } while (pcVar3 < param_2);
          if (pcVar3 != param_2) {
            cVar1 = *pcVar3;
            for (; ((cVar1 != '\r' && (cVar1 != '\n')) &&
                   ((cVar1 != '\t' && (((cVar1 != '\"' && (cVar1 != '/')) && (pcVar3 < param_2))))))
                ; pcVar3 = pcVar3 + 1) {
              cVar1 = pcVar3[1];
            }
            *pcVar3 = '\0';
            FrameXML_LoadTocOrXmlFile(param_4);
          }
        }
      }
    }
  }
  return;
}

