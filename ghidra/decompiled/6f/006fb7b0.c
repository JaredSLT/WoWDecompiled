
void __fastcall Lua_ldump_DumpLocals(int param_1)

{
  undefined4 local_8;
  
  local_8 = *(int *)(param_1 + 0x38);
  thunk_CallFn4_WithArg_And_Field8_2();
  if (0 < local_8) {
    do {
      Lua_ldump_DumpString();
      thunk_CallFn4_WithArg_And_Field8_2();
      thunk_CallFn4_WithArg_And_Field8_2();
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

