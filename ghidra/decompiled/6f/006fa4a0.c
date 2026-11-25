
int __fastcall luaH_arrayindex(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 3) {
    iVar1 = TheTruncateItCalls();
    if (((*(double *)(param_1 + 2) == (double)iVar1) && (0 < iVar1)) &&
       ((iVar1 - 1U & 0xff000000) == 0)) {
      return iVar1;
    }
  }
  return -1;
}

