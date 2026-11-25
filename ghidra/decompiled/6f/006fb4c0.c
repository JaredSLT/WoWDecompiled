
uint __fastcall luaZ_lookahead(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = luaZ_fill();
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    *param_1 = *param_1 + 1;
    param_1[1] = param_1[1] + -1;
  }
  return (uint)*(byte *)param_1[1];
}

