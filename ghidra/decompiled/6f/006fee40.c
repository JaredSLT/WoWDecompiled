
void luaU_LoadString(void)

{
  int iVar1;
  
  iVar1 = luaU_LoadInt4_MaybeSwap();
  if (iVar1 == 0) {
    return;
  }
  luaZ_openspace(iVar1);
  luaU_LoadBlock_OrEOZ(iVar1);
  luaS_newlstr(iVar1 + -1);
  return;
}

