
void __fastcall Lua_GC_NilUnmarkedArrayAndKeys(int param_1)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int iVar2;
  
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x18)) {
    for (iVar2 = *(int *)(param_1 + 0x1c); iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar1 = Lua_Node_IsMarkedOrNonGc();
      if (iVar1 == 0) {
        *extraout_ECX = 0;
        extraout_ECX[1] = DAT_00ceeac0;
      }
    }
    for (iVar2 = 1 << (*(byte *)(param_1 + 7) & 0x1f); iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar1 = Lua_Node_IsMarkedOrNonGc();
      if (iVar1 == 0) {
        Lua_Node_NilDeadKey();
      }
    }
  }
  return;
}

