
undefined4 __fastcall Lua_lstrlib_push_captures(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  Lua_ReportStackOverflow(s_too_many_captures_0088232c);
  if ((*(int *)(param_1 + 0xc) == 0) && (param_2 != 0)) {
    lua_pushstring(param_3 - param_2);
    return 1;
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      Lua_lstrlib_push_onecapture();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  return *(undefined4 *)(param_1 + 0xc);
}

