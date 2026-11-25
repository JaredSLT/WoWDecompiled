
void Lua_ldump_DumpFunction(void)

{
  Lua_ldump_DumpString();
  thunk_CallFn4_WithArg_And_Field8_2();
  thunk_CallFn4_WithArg_And_Field8();
  thunk_CallFn4_WithArg_And_Field8();
  thunk_CallFn4_WithArg_And_Field8();
  thunk_CallFn4_WithArg_And_Field8();
  Lua_ldump_DumpLines();
  Lua_ldump_DumpLocals();
  Lua_ldump_DumpUpvalues();
  Lua_ldump_DumpConstants();
  Lua_ldump_DumpCode();
  return;
}

