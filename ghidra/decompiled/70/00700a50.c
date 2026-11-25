
void __fastcall luaK_checkstack(int *param_1,int param_2)

{
  param_2 = param_1[9] + param_2;
  if ((int)(uint)*(byte *)(*param_1 + 0x47) < param_2) {
    if (0xf9 < param_2) {
      LuaLex_ErrorForCurrentToken();
    }
    *(char *)(*param_1 + 0x47) = (char)param_2;
  }
  return;
}

