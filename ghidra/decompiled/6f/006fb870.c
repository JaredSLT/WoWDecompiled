
void __fastcall Lua_ldump_DumpConstants(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  local_c = *(int *)(param_1 + 0x28);
  thunk_CallFn4_WithArg_And_Field8_2();
  if (0 < local_c) {
    local_8 = 0;
    do {
      piVar2 = (int *)(*(int *)(param_1 + 8) + local_8);
      thunk_CallFn4_WithArg_And_Field8();
      iVar1 = *piVar2;
      if (iVar1 == 3) {
        thunk_CallFn4_WithArg_And_Field8_4(*(undefined8 *)(piVar2 + 2));
      }
      else if (iVar1 == 4) {
        Lua_ldump_DumpString();
      }
      local_8 = local_8 + 0x10;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  iVar1 = *(int *)(param_1 + 0x34);
  thunk_CallFn4_WithArg_And_Field8_2();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      Lua_ldump_DumpFunction();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}

