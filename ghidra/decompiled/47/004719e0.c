
/* re-ui.md: CreateCharacter is this address */

undefined4 CreateCharacter(void)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    lua_tostring_Index2adr();
  }
  lua_tostring_Index2adr();
  CharCreate_SubmitNameOrOkay();
  return 0;
}

