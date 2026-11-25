
int __fastcall Lua_StrbufFlushConcatReturnBase(int param_1)

{
  int iVar1;
  
  iVar1 = Lua_PushStrbufAndResetCursor();
  if (iVar1 != 0) {
    Lua_ConcatUntilLongOrFew();
  }
  return param_1 + 0xc;
}

