
char * __fastcall Lua_lstrlib_matchbalance(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  
  if ((*param_3 == '\0') || (param_3[1] == '\0')) {
    luaL_error(*(undefined4 *)(param_1 + 8),s_unbalanced_pattern_00882318);
  }
  if (*param_2 == *param_3) {
    iVar2 = 1;
    while (pcVar1 = param_2, param_2 = pcVar1 + 1, param_2 < *(char **)(param_1 + 4)) {
      if (*param_2 == param_3[1]) {
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) {
          return pcVar1 + 2;
        }
      }
      else if (*param_2 == *param_3) {
        iVar2 = iVar2 + 1;
      }
    }
  }
  return (char *)0x0;
}

