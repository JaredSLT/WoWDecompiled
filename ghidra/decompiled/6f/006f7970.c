
void __fastcall Lua_GC_NilUnmarkedHashKeys(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x18)) {
    for (iVar1 = 1 << (*(byte *)(param_1 + 7) & 0x1f); iVar1 != 0; iVar1 = iVar1 + -1) {
      iVar2 = Lua_Node_IsMarkedOrNonGc();
      if (iVar2 == 0) {
        Lua_Node_NilDeadKey();
      }
    }
  }
  return;
}

