
void __fastcall Lua_lstrlib_capture_to_close(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0xc) + -1;
  if (-1 < iVar1) {
    piVar2 = (int *)(param_1 + 0x14 + iVar1 * 8);
    do {
      if (*piVar2 == -1) {
        return;
      }
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -2;
    } while (-1 < iVar1);
  }
  luaL_error(*(undefined4 *)(param_1 + 8),s_invalid_pattern_capture_00882340);
  return;
}

