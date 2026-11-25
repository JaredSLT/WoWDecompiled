
void __fastcall Lua_LoadChunkSkipBom(undefined4 param_1,char *param_2,uint param_3,undefined4 param_4)

{
  char *local_c;
  uint local_8;
  
  if ((((2 < param_3) && (*param_2 == -0x11)) && (param_2[1] == -0x45)) && (param_2[2] == -0x41)) {
    param_2 = param_2 + 3;
    param_3 = param_3 - 3;
  }
  local_c = param_2;
  local_8 = param_3;
  Lua_LookaheadThenProtectedParser(&local_c,param_4);
  return;
}

