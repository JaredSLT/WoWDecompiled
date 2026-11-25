
void Expat_DoProlog_NormalizePublicId(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = param_1;
  pcVar4 = param_1;
  if (*param_1 != '\0') {
    do {
      cVar2 = *pcVar4;
      if (((cVar2 == '\n') || (cVar2 == '\r')) || (cVar2 == ' ')) {
        if ((pcVar3 != param_1) && (pcVar3[-1] != ' ')) {
          *pcVar3 = ' ';
          goto LAB_007ec962;
        }
      }
      else {
        *pcVar3 = cVar2;
LAB_007ec962:
        pcVar3 = pcVar3 + 1;
      }
      pcVar1 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar1 != '\0');
    if ((pcVar3 != param_1) && (pcVar3[-1] == ' ')) {
      pcVar3[-1] = '\0';
      return;
    }
  }
  *pcVar3 = '\0';
  return;
}

