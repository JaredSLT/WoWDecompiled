
void __fastcall luaH_get_ByKeyType(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 == 3) {
    iVar1 = TheTruncateItCalls();
    if (*(double *)(param_2 + 2) == (double)iVar1) {
      luaH_getnum();
      return;
    }
  }
  else if (*param_2 == 4) {
    luaH_getstr();
    return;
  }
  luaH_get();
  return;
}

