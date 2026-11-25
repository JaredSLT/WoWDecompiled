
int __fastcall Lua_lstrlib_min_expand(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = Lua_lstrlib_match(param_4 + 1);
  if (iVar1 == 0) {
    while ((param_2 < *(uint *)(param_1 + 4) && (iVar1 = Lua_lstrlib_singlematch(param_4), iVar1 != 0))) {
      param_2 = param_2 + 1;
      iVar1 = Lua_lstrlib_match(param_4 + 1);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

