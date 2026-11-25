
void __fastcall Profile_SplitCommaStoreEachValue(undefined4 param_1,int param_2,int param_3,char *param_4)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != (char *)0x0)) {
    cVar2 = *param_4;
    while (cVar2 != '\0') {
      if (cVar2 == '\"') {
        param_4 = param_4 + 1;
      }
      cVar3 = *param_4;
      pcVar4 = param_4;
      while (cVar3 != '\0') {
        if (cVar2 == '\"') {
          if (cVar3 == '\"') {
            *pcVar4 = '\0';
            pcVar1 = pcVar4 + 1;
            pcVar4 = pcVar4 + 1;
            if (*pcVar1 == ',') goto LAB_0044476d;
            break;
          }
        }
        else if (cVar3 == ',') {
          *pcVar4 = '\0';
LAB_0044476d:
          pcVar4 = pcVar4 + 1;
          break;
        }
        pcVar1 = pcVar4 + 1;
        pcVar4 = pcVar4 + 1;
        cVar3 = *pcVar1;
      }
      Profile_InsertSectionKeyValue(param_3,param_4,0,1);
      param_4 = pcVar4;
      cVar2 = *pcVar4;
    }
  }
  return;
}

