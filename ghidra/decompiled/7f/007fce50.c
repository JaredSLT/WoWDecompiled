
char * __fastcall Lua_lstrlib_lmemfind(char *param_1,uint param_2,char *param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *_MaxCount;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  if (param_4 == 0) {
    return param_1;
  }
  if (param_4 <= param_2) {
    _MaxCount = (char *)(param_2 - (param_4 - 1));
    if (_MaxCount != (char *)0x0) {
      while (pcVar1 = _memchr(param_1,(int)*param_3,(size_t)_MaxCount), pcVar1 != (char *)0x0) {
        pcVar2 = pcVar1 + 1;
        bVar6 = true;
        iVar3 = param_4 - 1;
        pcVar4 = pcVar2;
        pcVar5 = param_3;
        do {
          pcVar5 = pcVar5 + 1;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *pcVar4 == *pcVar5;
          pcVar4 = pcVar4 + 1;
        } while (bVar6);
        if (bVar6) {
          return pcVar1;
        }
        _MaxCount = param_1 + ((int)_MaxCount - (int)pcVar2);
        param_1 = pcVar2;
        if (_MaxCount == (char *)0x0) {
          return (char *)0x0;
        }
      }
    }
  }
  return (char *)0x0;
}

