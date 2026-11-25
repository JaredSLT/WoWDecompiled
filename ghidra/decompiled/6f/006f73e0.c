
void Lua_GC_TraverseSweepSeparateUdata(void)

{
  luaC_TraverseThread();
  Lua_GC_DrainGrayListByType();
  Lua_GC_NilUnmarkedArrayAndKeys();
  Lua_GC_NilUnmarkedArrayAndKeys();
  luaC_separateudata();
  Lua_GC_MarkListAt18ClearBit0();
  Lua_GC_DrainGrayListByType();
  Lua_GC_NilUnmarkedHashKeys();
  Lua_GC_NilUnmarkedHashKeys();
  Lua_GC_NilUnmarkedArrayAndKeys();
  Lua_GC_NilUnmarkedHashKeys();
  Lua_GC_NilUnmarkedArrayAndKeys();
  return;
}

