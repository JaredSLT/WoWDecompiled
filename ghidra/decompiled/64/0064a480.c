
int SStr_CmpN(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    iVar1 = _strncmp(param_1,param_2,param_3);
    return iVar1;
  }
  SErr_SetCachedError(0x57);
  return (int)param_1 - (int)param_2;
}

