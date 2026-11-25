
void __fastcall Lua_ConcatUntilLongOrFew(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = 1;
  if (1 < *(int *)(param_1 + 4)) {
    local_8 = lua_tostring();
    do {
      uVar1 = lua_tostring();
      if (((*(int *)(param_1 + 4) - iVar2) + 1 < 10) && (local_8 <= uVar1)) break;
      local_8 = local_8 + uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 4));
    lua_concat();
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + (1 - iVar2);
  }
  return;
}

