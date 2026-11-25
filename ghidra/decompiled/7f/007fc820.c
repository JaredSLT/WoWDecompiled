
char * __fastcall Lua_lstrlib_classend(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_2 + 1;
  if (*param_2 == '%') {
    if (*pcVar1 == '\0') {
      luaL_error(*(undefined4 *)(param_1 + 8),s_malformed_pattern__ends_with_____008822d4);
    }
    return param_2 + 2;
  }
  if (*param_2 != '[') {
    return pcVar1;
  }
  if (*pcVar1 == '^') {
    pcVar1 = param_2 + 2;
  }
  do {
    if (*pcVar1 == '\0') {
      luaL_error(*(undefined4 *)(param_1 + 8),s_malformed_pattern__missing______008822f8);
    }
    pcVar2 = pcVar1 + 1;
    if ((*pcVar1 == '%') && (*pcVar2 != '\0')) {
      pcVar2 = pcVar1 + 2;
    }
    pcVar1 = pcVar2;
  } while (*pcVar2 != ']');
  return pcVar2 + 1;
}

