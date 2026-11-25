
uint __fastcall SStr_PathPrefixLen(char *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  if (*param_1 == '/') {
    return 1;
  }
  uVar1 = SStr_Len(param_1);
  if (1 < uVar1) {
    if (param_1[1] == ':') {
      return (param_1[2] == '\\') + 2;
    }
    if ((*param_1 == '\\') && (param_1[1] == '\\')) {
      pcVar3 = param_1 + 2;
      iVar4 = 2;
      do {
        if (pcVar3 != (char *)0x0) {
          iVar2 = SStr_Chr();
          pcVar3 = (char *)(iVar2 + 1);
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if (pcVar3 != (char *)0x0) {
        return (int)pcVar3 - (int)param_1;
      }
      return uVar1;
    }
  }
  return 0;
}

