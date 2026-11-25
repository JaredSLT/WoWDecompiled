
undefined4 BothNonZero_ReturnCalleeOrZero(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = Lua_index2adr();
  iVar2 = Lua_index2adr();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    uVar3 = Lua_TValue_EqualTagAndValue();
    return uVar3;
  }
  return 0;
}

