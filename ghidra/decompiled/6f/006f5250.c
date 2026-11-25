
void __fastcall Lua_StrbufConcatSetLevel1(int param_1)

{
  Lua_PushStrbufAndResetCursor();
  lua_concat();
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}

