
void ReplaceCr_0d_WithLf_AndNul(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  if (cVar2 != '\0') {
    while (pcVar3 = param_1, cVar2 != '\r') {
      cVar2 = param_1[1];
      param_1 = param_1 + 1;
      if (cVar2 == '\0') {
        return;
      }
    }
    do {
      if (*param_1 == '\r') {
        *pcVar3 = '\n';
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        if (*pcVar1 == '\n') goto LAB_007ebdda;
      }
      else {
        *pcVar3 = *param_1;
LAB_007ebdda:
        param_1 = param_1 + 1;
      }
      pcVar3 = pcVar3 + 1;
    } while (*param_1 != '\0');
    *pcVar3 = '\0';
  }
  return;
}

