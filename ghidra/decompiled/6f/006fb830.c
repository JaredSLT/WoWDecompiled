
void __fastcall Lua_ldump_DumpUpvalues(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  thunk_CallFn4_WithArg_And_Field8_2();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      Lua_ldump_DumpString();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

