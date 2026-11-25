
undefined4 __fastcall SetCharSelectModelFrame(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetCharSelectModelFrame___00838720);
    return 0;
  }
  if (DAT_00cf0c5c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c5c = DAT_00ceef6c;
  }
  lua_tostring_Index2adr();
  iVar1 = FrameScript_UserdataFromTableIfV10();
  if (iVar1 != 0) {
    SetCharSelectModelFrame_StoreArg();
  }
  return 0;
}

