
char * __fastcall SStr_FindSubstrStrnicmp_Alt(char *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    SErr_SetCachedError(0x57);
  }
  else {
    uVar2 = SStr_Len(param_2);
    if (*param_1 != '\0') {
      do {
        iVar3 = SStr_CmpNI(param_1,param_2,uVar2);
        if (iVar3 == 0) {
          return param_1;
        }
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
      } while (*pcVar1 != '\0');
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}

