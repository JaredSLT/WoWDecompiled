
void __fastcall luaX_checklimit(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_3 < param_2) {
    luaO_pushfstring(*(undefined4 *)(param_1 + 0x34),s_too_many__s__limit__d__00872164,param_4,param_3);
    LuaLex_ErrorForCurrentToken();
  }
  return;
}

