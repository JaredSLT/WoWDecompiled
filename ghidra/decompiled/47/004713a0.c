
undefined4 __fastcall SetCharCustomizeBackground(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetCharCustomizeBackgroun_00838454);
    return 0;
  }
  lua_tostring_Index2adr();
  M2Model_LinkPathAt1ccIfDevice();
  return 0;
}

