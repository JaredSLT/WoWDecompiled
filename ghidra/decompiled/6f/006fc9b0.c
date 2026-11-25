
undefined4 __fastcall luaY_parser(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 local_624;
  int local_3c;
  
  uVar3 = 0xffffffff;
  pcVar4 = *(char **)(param_2 + 0x10);
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = luaS_newlstr(~uVar3 - 1);
  LuaLex_SetInput_SkipHashLine(param_2,uVar2);
  lparser_open_func();
  LuaLex_Lookahead();
  lparser_chunk();
  if (local_3c != 0x11f) {
    LuaLex_ErrorForCurrentToken();
  }
  lparser_close_func();
  return local_624;
}

