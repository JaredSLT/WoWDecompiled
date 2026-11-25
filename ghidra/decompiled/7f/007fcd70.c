
void __fastcall Lua_lstrlib_end_capture(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Lua_lstrlib_capture_to_close();
  *(int *)(param_1 + 0x14 + iVar1 * 8) = param_2 - *(int *)(param_1 + 0x10 + iVar1 * 8);
  iVar2 = Lua_lstrlib_match(param_3);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x14 + iVar1 * 8) = 0xffffffff;
  }
  return;
}

