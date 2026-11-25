
int __fastcall Lua_lstrlib_max_expand(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 < *(uint *)(param_1 + 4)) {
    do {
      iVar1 = Lua_lstrlib_singlematch(param_4);
      if (iVar1 == 0) break;
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 4));
    if (iVar2 < 0) {
      return 0;
    }
  }
  do {
    iVar1 = Lua_lstrlib_match(param_4 + 1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return 0;
}

