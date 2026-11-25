
void __fastcall ChatLanguage_CopyCasedWord(char *param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_1;
  while ((param_4 = param_4 + -1, cVar1 != '\0' && (param_4 != 0))) {
    cVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  cVar1 = *param_3;
  for (; ((cVar1 != '\0' && (*param_2 != '\0')) && (param_4 != 0)); param_4 = param_4 + -1) {
    iVar2 = isupper((int)*param_2);
    if (iVar2 == 0) {
      cVar1 = Crt_LockSlotLazyInit_2((int)*param_3);
    }
    else {
      cVar1 = Crt_LockSlotLazyInit_3((int)*param_3);
    }
    *param_1 = cVar1;
    cVar1 = param_3[1];
    param_3 = param_3 + 1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';
  return;
}

